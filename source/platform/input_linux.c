/* Native gamepad, touch, and keyboard/mouse input for Linux.
 * IDs/axis order are shared by the v2.11.311 per-pad ABI and the older
 * v2.11.264 count-based ABI.
 */
#include "input_linux.h"
#include "jni_fake.h"
#include "config.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PADS 4
#define BUTTONS 14
#define OSKEY_COUNT 100
#define POINTER_STRIDE 120
#define POINTER_COUNT 4
#define GN "Java_com_rockstargames_oswrapper_GameNative_"

#ifdef GTASA_FREE_AIM
/* Published each poll for the free-aim latch in hooks/hook_input.c (D-pad
 * Down drops an auto-aim lock into free aim). Owned by main_linux.c. */
extern volatile int g_dpad_down;
#endif

extern int screen_width __attribute__((weak));
extern int screen_height __attribute__((weak));
struct SDL_Window *linux_get_sdl_window(void) __attribute__((weak));

static inline int get_screen_w(void) {
  return (&screen_width && screen_width > 0) ? screen_width : 1280;
}

static inline int get_screen_h(void) {
  return (&screen_height && screen_height > 0) ? screen_height : 720;
}

static void get_mouse_scale(float *sx, float *sy) {
  *sx = 1.0f;
  *sy = 1.0f;
  if (&linux_get_sdl_window && linux_get_sdl_window) {
    SDL_Window *win = (SDL_Window *)linux_get_sdl_window();
    if (win) {
      int win_w = 0, win_h = 0;
      int pix_w = 0, pix_h = 0;
      SDL_GetWindowSize(win, &win_w, &win_h);
      SDL_GetWindowSizeInPixels(win, &pix_w, &pix_h);
      if (win_w > 0 && pix_w > 0) {
        *sx = (float)pix_w / (float)win_w;
      }
      if (win_h > 0 && pix_h > 0) {
        *sy = (float)pix_h / (float)win_h;
      }
    }
  }
}

/* Calibrated for CCam::Process_FollowPed_SA (which scales NewMouseControllerState.X
 * by -(in_game_sens * 0.02 + 0.0005) rad/unit) and AimWeaponLeftRight/UpDown.
 * At default config.mouse_sensitivity = 1.0 and 50% in-game sensitivity,
 * 0.35 * 0.0105 rad = 0.21 deg/pixel (~850 px for a smooth 180-deg turn). */
static inline float get_mouse_sens(void) {
  float mult = config.mouse_sensitivity > 0.0f ? config.mouse_sensitivity : 1.0f;
  return 0.35f * mult;
}

/* Fallback stick-emulation scale when native keyboard/mouse symbols are absent. */
static inline float get_fallback_stick_sens(void) {
  float mult = config.mouse_sensitivity > 0.0f ? config.mouse_sensitivity : 1.0f;
  return 0.03f * mult;
}

static inline int get_mouse_inv_y(void) {
  return config.mouse_invert_y;
}

static inline int key_is(const SDL_Event *event, ConfigBinding binding) {
  return event->key.scancode == (SDL_Scancode)config_binding_scancode(binding);
}

static inline int mouse_is(const SDL_Event *event, ConfigBinding binding) {
  return event->button.button == (Uint8)config_binding_mouse_button(binding);
}

typedef struct {
  SDL_Gamepad *handle;
  SDL_JoystickID id;
  bool held[BUTTONS];
  float axes[6];
} Gamepad;
static Gamepad pads[MAX_PADS];
static int count;
static bool initialized, focused, trace;
static bool virtual_pad_connected;
static bool s_native_mode;
static bool s_engine_flush_active;
static bool s_pointer_locked;
static int s_ignore_next_motion;
static uint32_t s_last_touch_time;
static bool s_touch_active;

/* Keyboard emulated state (fallback only) */
static bool key_w, key_a, key_s, key_d;
static float kb_axes[2]; // LX, LY
static bool kb_held[BUTTONS];
static bool pad_held[MAX_PADS][BUTTONS];

/* Mouse state */
static bool mouse_lmb_down;
static uint32_t s_mouse_lmb_down_time = 0;
static bool s_mouse_lmb_click_pending = false;
static int32_t s_mouse_pos_x = 640;
static int32_t s_mouse_pos_y = 360;
static float mouse_axes[2]; // RX, RY (fallback only)
static int mouse_motion_ticks;

/* Native PC keyboard/mouse engine pointers in libGame.so */
static uint32_t *g_keys;
static uint8_t *g_pointers;
static float *g_vec_mouse_delta;
static float g_mouse_dx;
static float g_mouse_dy;
static float g_mouse_wheel;
static float s_pending_wheel;
static float g_mouse_accum_dx;
static float g_mouse_accum_dy;
static int scancode_to_oskey[SDL_SCANCODE_COUNT];
static bool scancodes_initialized;

/* Per-frame edge queues drained cleanly inside linux_input_flush_to_engine()
 * right AFTER LIB_InputUpdate's ButtonContainer::Update() ages previous states. */
static uint8_t s_key_pending_press[OSKEY_COUNT];
static uint8_t s_key_pending_release[OSKEY_COUNT];
static uint8_t s_mbtn_pending_press[3];
static uint8_t s_mbtn_pending_release[3];
static int s_cutscene_skip_edge = 0;

static uint8_t s_key_held[128];
static uint8_t s_key_just_pressed[128];
static uint8_t s_key_just_released[128];
static uint32_t s_key_pressed_timestamp[128];
static uint32_t s_key_released_timestamp[128];
static uint32_t s_key_down_time[128];
static uint32_t s_key_last_repeat_time[128];
static uint8_t s_mouse_btn_held[8];
static uint8_t s_mouse_btn_just_pressed[8];
static uint8_t s_mouse_btn_just_released[8];
static uint32_t s_mouse_pressed_timestamp[8];
static uint32_t s_mouse_released_timestamp[8];
static int s_mouse_wheel_up_just_pressed = 0;
static int s_mouse_wheel_down_just_pressed = 0;
static int s_prev_pad_back = 0;
static int s_pad_back_just_pressed = 0;
static int s_prev_pad_select = 0;
static int s_pad_select_just_pressed = 0;

static void register_physical_input(void) {
  s_touch_active = false;
}

static void register_touch_input(void) {
  s_touch_active = true;
  s_last_touch_time = SDL_GetTicks();
}

enum InputAbi { INPUT_ABI_COUNT, INPUT_ABI_PER_PAD };
static enum InputAbi input_abi;
static void (*count_changed)(void *, void *, int);
static void (*gamepad_connected)(void *, void *, int);
static void (*gamepad_disconnected)(void *, void *, int);
static void (*gamepad_resume)(void *, void *);
static void (*button_down)(void *, void *, int, int);
static void (*button_up)(void *, void *, int, int);
static void (*axes_changed)(void *, void *, int, float, float, float, float, float, float);

/* Native Android touch methods */
static void (*touch_start)(void *, void *, int, float, float);
static void (*touch_move)(void *, void *, int, float, float);
static void (*touch_end)(void *, void *, int, float, float);

__attribute__((weak)) uint64_t arm64_tcg_call(uintptr_t func_addr, int num_args, ...);
__attribute__((weak)) uint64_t arm64_tcg_call_fp(uintptr_t func_addr, int num_int_args, const uint64_t *int_args, int num_fp_args, const float *fp_args);
__attribute__((weak)) int arm64_tcg_is_guest_code(uintptr_t addr);

static inline void call_count_changed(int n) {
  if (!count_changed) return;
  if (arm64_tcg_call && arm64_tcg_is_guest_code && arm64_tcg_is_guest_code((uintptr_t)count_changed)) {
    arm64_tcg_call((uintptr_t)count_changed, 3, (uint64_t)fake_env, (uint64_t)NULL, (uint64_t)n);
  } else {
    count_changed(fake_env, NULL, n);
  }
}

static inline void call_gamepad_connected(int p) {
  if (!gamepad_connected) return;
  if (arm64_tcg_call && arm64_tcg_is_guest_code && arm64_tcg_is_guest_code((uintptr_t)gamepad_connected)) {
    arm64_tcg_call((uintptr_t)gamepad_connected, 3, (uint64_t)fake_env, (uint64_t)NULL, (uint64_t)p);
  } else {
    gamepad_connected(fake_env, NULL, p);
  }
}

static inline void call_gamepad_disconnected(int p) {
  if (!gamepad_disconnected) return;
  if (arm64_tcg_call && arm64_tcg_is_guest_code && arm64_tcg_is_guest_code((uintptr_t)gamepad_disconnected)) {
    arm64_tcg_call((uintptr_t)gamepad_disconnected, 3, (uint64_t)fake_env, (uint64_t)NULL, (uint64_t)p);
  } else {
    gamepad_disconnected(fake_env, NULL, p);
  }
}

static inline void call_gamepad_resume(void) {
  if (!gamepad_resume) return;
  if (arm64_tcg_call && arm64_tcg_is_guest_code && arm64_tcg_is_guest_code((uintptr_t)gamepad_resume)) {
    arm64_tcg_call((uintptr_t)gamepad_resume, 2, (uint64_t)fake_env, (uint64_t)NULL);
  } else {
    gamepad_resume(fake_env, NULL);
  }
}

static inline void call_button(bool down, int p, int b) {
  void (*fn)(void *, void *, int, int) = down ? button_down : button_up;
  if (!fn) return;
  if (arm64_tcg_call && arm64_tcg_is_guest_code && arm64_tcg_is_guest_code((uintptr_t)fn)) {
    arm64_tcg_call((uintptr_t)fn, 4, (uint64_t)fake_env, (uint64_t)NULL, (uint64_t)p, (uint64_t)b);
  } else {
    fn(fake_env, NULL, p, b);
  }
}

static inline void call_axes_changed(int p, const float axes[6]) {
  if (!axes_changed) return;
  if (arm64_tcg_call_fp && arm64_tcg_is_guest_code && arm64_tcg_is_guest_code((uintptr_t)axes_changed)) {
    const uint64_t iargs[3] = { (uint64_t)fake_env, (uint64_t)NULL, (uint64_t)p };
    arm64_tcg_call_fp((uintptr_t)axes_changed, 3, iargs, 6, axes);
  } else {
    axes_changed(fake_env, NULL, p, axes[0], axes[1], axes[2], axes[3], axes[4], axes[5]);
  }
}

static inline void call_touch(int type, int pointerId, float x, float y) {
  void (*fn)(void *, void *, int, float, float) =
      (type == 0) ? touch_start : (type == 1 ? touch_move : touch_end);
  if (!fn) return;
  if (trace) {
    fprintf(stderr, "[INPUT TOUCH] type=%d pointerId=%d pos=(%.1f, %.1f)\n",
            type, pointerId, x, y);
  }
  if (arm64_tcg_call_fp && arm64_tcg_is_guest_code && arm64_tcg_is_guest_code((uintptr_t)fn)) {
    uint64_t iargs[3] = { (uint64_t)fake_env, 0, (uint64_t)pointerId };
    float fargs[2] = { x, y };
    arm64_tcg_call_fp((uintptr_t)fn, 3, iargs, 2, fargs);
  } else {
    fn(fake_env, NULL, pointerId, x, y);
  }
}

/* SDL logical positions, not Nintendo label-based A/B inversion. */
static const SDL_GamepadButton buttons[BUTTONS] = {
  SDL_GAMEPAD_BUTTON_SOUTH, SDL_GAMEPAD_BUTTON_EAST,
  SDL_GAMEPAD_BUTTON_WEST, SDL_GAMEPAD_BUTTON_NORTH,
  SDL_GAMEPAD_BUTTON_START, SDL_GAMEPAD_BUTTON_BACK,
  SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER,
  SDL_GAMEPAD_BUTTON_DPAD_UP, SDL_GAMEPAD_BUTTON_DPAD_DOWN,
  SDL_GAMEPAD_BUTTON_DPAD_LEFT, SDL_GAMEPAD_BUTTON_DPAD_RIGHT,
  SDL_GAMEPAD_BUTTON_LEFT_STICK, SDL_GAMEPAD_BUTTON_RIGHT_STICK
};

/* Native button IDs for v2.11.311 Android gamepad interface. */
static const int native_button_ids[BUTTONS] = {
  0, 1, 2, 3, 4, 15, 6, 7, 8, 9, 10, 11, 12, 13
};

static void update_button(int pad, int button) {
  bool down = pad_held[pad][button];
  if (pad == 0) {
    down |= kb_held[button];
  }
  if (pads[pad].held[button] == down) return;
  pads[pad].held[button] = down;
  call_button(down, pad, native_button_ids[button]);
  if (trace) fprintf(stderr, "input: pad=%d button=%d native=%d %s\n",
                     pad, button, native_button_ids[button],
                     down ? "down" : "up");
}

static void send_button(int pad, int button, bool down) {
  pad_held[pad][button] = down;
  update_button(pad, button);
}

static void send_kb_button(int button, bool down) {
  kb_held[button] = down;
  update_button(0, button);
}

static void check_quit_chord(int pad) {
#ifndef GTASA_QUIT_CHORD
  (void)pad;
  return;
#else
  if (!config.quit_chord) return;
  SDL_Gamepad *gamepad = pads[pad].handle;
  if (!gamepad) return;
  if (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_START) &&
      (SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_BACK) ||
       SDL_GetGamepadButton(gamepad, SDL_GAMEPAD_BUTTON_GUIDE))) {
    jni_quit_requested = 1;
    fprintf(stderr, "input: Back/Guide + Start quit chord\n");
  }
#endif
}

static void send_axes(int pad, const float axes[6], bool force) {
  if (!force && memcmp(pads[pad].axes, axes, sizeof(pads[pad].axes)) == 0) return;
  memcpy(pads[pad].axes, axes, sizeof(pads[pad].axes));
  call_axes_changed(pad, axes);
  if (trace) fprintf(stderr, "input: pad=%d axes=%.3f,%.3f,%.3f,%.3f,%.3f,%.3f\n",
                     pad, axes[0], axes[1], axes[2], axes[3], axes[4], axes[5]);
}

static void reset_pad(int pad) {
  for (int b = 0; b < BUTTONS; b++) {
    pad_held[pad][b] = false;
    if (pad == 0) kb_held[b] = false;
    update_button(pad, b);
  }
  const float zero[6] = {0};
  send_axes(pad, zero, true);
}

static void init_engine_input_buffers(void) {
  if (g_keys) {
    /* ButtonContainer<100> state 1 = Idle (0 is JustReleased!). */
    for (int k = 0; k < OSKEY_COUNT; k++) {
      g_keys[k] = 1;
    }
  }
  if (g_pointers) {
    int32_t cx = get_screen_w() / 2;
    int32_t cy = get_screen_h() / 2;
    s_mouse_pos_x = cx;
    s_mouse_pos_y = cy;
    for (int i = 0; i < POINTER_COUNT; i++) {
      uint8_t *ptr = g_pointers + i * POINTER_STRIDE;
      uint32_t *pbtns = (uint32_t *)ptr;
      pbtns[0] = 1;
      pbtns[1] = 1;
      pbtns[2] = 1;
      *(int32_t *)(ptr + 0x0c) = cx;
      *(int32_t *)(ptr + 0x10) = cy;
      *(int32_t *)(ptr + 0x18) = cx;
      *(int32_t *)(ptr + 0x1c) = cy;
      *(float *)(ptr + 0x70) = 0.0f;
      *(float *)(ptr + 0x74) = 0.0f;
    }
  }
  if (g_vec_mouse_delta) {
    g_vec_mouse_delta[0] = 0.0f;
    g_vec_mouse_delta[1] = 0.0f;
  }
}

static void open_pad(SDL_JoystickID id) {
  for (int i = 0; i < count; i++) if (pads[i].id == id) return;
  if (count == MAX_PADS || !SDL_IsGamepad(id)) return;
  SDL_Gamepad *handle = SDL_OpenGamepad(id);
  if (!handle) {
    fprintf(stderr, "input: cannot open gamepad %u: %s\n", id, SDL_GetError());
    return;
  }
  Gamepad *pad = &pads[count];
  memset(pad, 0, sizeof(*pad));
  pad->handle = handle;
  pad->id = id;
  fprintf(stderr, "input: pad=%d id=%u name=%s\n", count, id, SDL_GetGamepadName(handle));
  char *mapping = SDL_GetGamepadMapping(handle);
  if (mapping) { fprintf(stderr, "input: mapping=%s\n", mapping); SDL_free(mapping); }
  const int slot = count++;
  if (virtual_pad_connected) {
    reset_pad(0);
    if (input_abi == INPUT_ABI_PER_PAD && gamepad_disconnected)
      call_gamepad_disconnected(0);
    virtual_pad_connected = false;
  }
  if (input_abi == INPUT_ABI_PER_PAD)
    call_gamepad_connected(slot);
  else
    call_count_changed(count);
  reset_pad(slot);
}

static int oskey_to_scancode[128];

static void init_scancode_table(void) {
  if (scancodes_initialized) return;
  for (int i = 0; i < SDL_SCANCODE_COUNT; i++)
    scancode_to_oskey[i] = -1;
  for (int i = 0; i < 128; i++)
    oskey_to_scancode[i] = -1;

  scancode_to_oskey[SDL_SCANCODE_ESCAPE] = 0;
  for (int i = 0; i < 12; i++)
    scancode_to_oskey[SDL_SCANCODE_F1 + i] = 1 + i;
  scancode_to_oskey[SDL_SCANCODE_GRAVE] = 13;
  scancode_to_oskey[SDL_SCANCODE_0] = 14;
  for (int i = 1; i <= 9; i++)
    scancode_to_oskey[SDL_SCANCODE_1 + i - 1] = 14 + i;
  scancode_to_oskey[SDL_SCANCODE_MINUS] = 24;
  scancode_to_oskey[SDL_SCANCODE_EQUALS] = 25;
  scancode_to_oskey[SDL_SCANCODE_BACKSPACE] = 26;
  scancode_to_oskey[SDL_SCANCODE_TAB] = 27;
  scancode_to_oskey[SDL_SCANCODE_Q] = 28;
  scancode_to_oskey[SDL_SCANCODE_W] = 29;
  scancode_to_oskey[SDL_SCANCODE_E] = 30;
  scancode_to_oskey[SDL_SCANCODE_R] = 31;
  scancode_to_oskey[SDL_SCANCODE_T] = 32;
  scancode_to_oskey[SDL_SCANCODE_Y] = 33;
  scancode_to_oskey[SDL_SCANCODE_U] = 34;
  scancode_to_oskey[SDL_SCANCODE_I] = 35;
  scancode_to_oskey[SDL_SCANCODE_O] = 36;
  scancode_to_oskey[SDL_SCANCODE_P] = 37;
  scancode_to_oskey[SDL_SCANCODE_LEFTBRACKET] = 38;
  scancode_to_oskey[SDL_SCANCODE_RIGHTBRACKET] = 39;
  scancode_to_oskey[SDL_SCANCODE_BACKSLASH] = 40;
  scancode_to_oskey[SDL_SCANCODE_CAPSLOCK] = 41;
  scancode_to_oskey[SDL_SCANCODE_A] = 42;
  scancode_to_oskey[SDL_SCANCODE_S] = 43;
  scancode_to_oskey[SDL_SCANCODE_D] = 44;
  scancode_to_oskey[SDL_SCANCODE_F] = 45;
  scancode_to_oskey[SDL_SCANCODE_G] = 46;
  scancode_to_oskey[SDL_SCANCODE_H] = 47;
  scancode_to_oskey[SDL_SCANCODE_J] = 48;
  scancode_to_oskey[SDL_SCANCODE_K] = 49;
  scancode_to_oskey[SDL_SCANCODE_L] = 50;
  scancode_to_oskey[SDL_SCANCODE_SEMICOLON] = 51;
  scancode_to_oskey[SDL_SCANCODE_APOSTROPHE] = 52;
  scancode_to_oskey[SDL_SCANCODE_RETURN] = 53;
  scancode_to_oskey[SDL_SCANCODE_LSHIFT] = 54;
  scancode_to_oskey[SDL_SCANCODE_Z] = 55;
  scancode_to_oskey[SDL_SCANCODE_X] = 56;
  scancode_to_oskey[SDL_SCANCODE_C] = 57;
  scancode_to_oskey[SDL_SCANCODE_V] = 58;
  scancode_to_oskey[SDL_SCANCODE_B] = 59;
  scancode_to_oskey[SDL_SCANCODE_N] = 60;
  scancode_to_oskey[SDL_SCANCODE_M] = 61;
  scancode_to_oskey[SDL_SCANCODE_COMMA] = 62;
  scancode_to_oskey[SDL_SCANCODE_PERIOD] = 63;
  scancode_to_oskey[SDL_SCANCODE_SLASH] = 64;
  scancode_to_oskey[SDL_SCANCODE_RSHIFT] = 65;
  scancode_to_oskey[SDL_SCANCODE_LCTRL] = 66;
  scancode_to_oskey[SDL_SCANCODE_LALT] = 67;
  scancode_to_oskey[SDL_SCANCODE_SPACE] = 68;
  scancode_to_oskey[SDL_SCANCODE_RALT] = 69;
  scancode_to_oskey[SDL_SCANCODE_RCTRL] = 70;
  scancode_to_oskey[SDL_SCANCODE_PRINTSCREEN] = 71;
  scancode_to_oskey[SDL_SCANCODE_PAUSE] = 72;
  scancode_to_oskey[SDL_SCANCODE_INSERT] = 73;
  scancode_to_oskey[SDL_SCANCODE_DELETE] = 74;
  scancode_to_oskey[SDL_SCANCODE_HOME] = 75;
  scancode_to_oskey[SDL_SCANCODE_END] = 76;
  scancode_to_oskey[SDL_SCANCODE_PAGEUP] = 77;
  scancode_to_oskey[SDL_SCANCODE_PAGEDOWN] = 78;
  scancode_to_oskey[SDL_SCANCODE_UP] = 79;
  scancode_to_oskey[SDL_SCANCODE_DOWN] = 80;
  scancode_to_oskey[SDL_SCANCODE_LEFT] = 81;
  scancode_to_oskey[SDL_SCANCODE_RIGHT] = 82;
  scancode_to_oskey[SDL_SCANCODE_KP_DIVIDE] = 83;
  scancode_to_oskey[SDL_SCANCODE_KP_MULTIPLY] = 84;
  scancode_to_oskey[SDL_SCANCODE_KP_MINUS] = 85;
  scancode_to_oskey[SDL_SCANCODE_KP_7] = 86;
  scancode_to_oskey[SDL_SCANCODE_KP_8] = 87;
  scancode_to_oskey[SDL_SCANCODE_KP_9] = 88;
  scancode_to_oskey[SDL_SCANCODE_KP_PLUS] = 89;
  scancode_to_oskey[SDL_SCANCODE_KP_4] = 90;
  scancode_to_oskey[SDL_SCANCODE_KP_5] = 91;
  scancode_to_oskey[SDL_SCANCODE_KP_6] = 92;
  scancode_to_oskey[SDL_SCANCODE_KP_1] = 93;
  scancode_to_oskey[SDL_SCANCODE_KP_2] = 94;
  scancode_to_oskey[SDL_SCANCODE_KP_3] = 95;
  scancode_to_oskey[SDL_SCANCODE_KP_0] = 96;
  scancode_to_oskey[SDL_SCANCODE_KP_PERIOD] = 97;
  scancode_to_oskey[SDL_SCANCODE_KP_ENTER] = 53;

  for (int i = 0; i < SDL_SCANCODE_COUNT; i++) {
    int ok = scancode_to_oskey[i];
    if (ok >= 0 && ok < 128 && oskey_to_scancode[ok] < 0) {
      oskey_to_scancode[ok] = i;
    }
  }

  scancodes_initialized = true;
}

int linux_input_scancode_to_oskey(SDL_Scancode sc) {
  init_scancode_table();
  if (sc >= 0 && sc < SDL_SCANCODE_COUNT)
    return scancode_to_oskey[sc];
  return -1;
}

int linux_input_oskey_to_scancode(int oskey) {
  init_scancode_table();
  if (oskey >= 0 && oskey < 128)
    return oskey_to_scancode[oskey];
  return -1;
}

void linux_input_set_pointer_lock(int lock) {
  bool want_lock = lock ? true : false;
  /* CPad::UpdatePads calls OS_PointerLock(0) every single frame in menus and
   * OS_PointerLock(1) every single frame in gameplay. Only touch SDL mode and
   * clear button/delta state on actual transitions so menu clicks are never wiped! */
  if (s_pointer_locked == want_lock) {
    return;
  }
  s_pointer_locked = want_lock;

  SDL_Window *win = (&linux_get_sdl_window && linux_get_sdl_window)
      ? (SDL_Window *)linux_get_sdl_window()
      : NULL;
  if (win) {
    if (SDL_GetWindowRelativeMouseMode(win) != s_pointer_locked) {
      SDL_SetWindowRelativeMouseMode(win, s_pointer_locked);
      if (s_pointer_locked) {
        SDL_HideCursor();
        /* Discard the first relative-mode warp spike emitted by X11/Wayland. */
        s_ignore_next_motion = 2;
      } else {
        SDL_ShowCursor();
        s_ignore_next_motion = 0;
      }
      if (trace) {
        fprintf(stderr, "input: SDL relative mouse mode -> %d\n", s_pointer_locked);
      }
    }
  }

  /* Clear accumulated camera delta and stale button states on mode switch. */
  g_mouse_dx = 0.0f;
  g_mouse_dy = 0.0f;
  g_mouse_accum_dx = 0.0f;
  g_mouse_accum_dy = 0.0f;
  if (g_vec_mouse_delta) {
    g_vec_mouse_delta[0] = 0.0f;
    g_vec_mouse_delta[1] = 0.0f;
  }
  memset(s_mbtn_pending_press, 0, sizeof(s_mbtn_pending_press));
  memset(s_mbtn_pending_release, 0, sizeof(s_mbtn_pending_release));
  if (g_pointers) {
    uint32_t *pbtns = (uint32_t *)g_pointers;
    pbtns[0] = 1;
    pbtns[1] = 1;
    pbtns[2] = 1;
    if (s_pointer_locked) {
      int32_t cx = get_screen_w() / 2;
      int32_t cy = get_screen_h() / 2;
      *(int32_t *)(g_pointers + 0x0c) = cx;
      *(int32_t *)(g_pointers + 0x10) = cy;
      *(int32_t *)(g_pointers + 0x18) = cx;
      *(int32_t *)(g_pointers + 0x1c) = cy;
    }
  }
  s_mouse_lmb_click_pending = false;
  mouse_lmb_down = false;
}

void linux_input_get_mouse_delta(float *dx, float *dy) {
  if (s_pointer_locked) {
    if (dx) *dx = g_mouse_accum_dx;
    if (dy) *dy = g_mouse_accum_dy;
  } else {
    if (dx) *dx = 0.0f;
    if (dy) *dy = 0.0f;
  }
  g_mouse_accum_dx = 0.0f;
  g_mouse_accum_dy = 0.0f;
}

int linux_input_is_pointer_locked(void) {
  return s_pointer_locked ? 1 : 0;
}

int linux_input_physical_gamepad_count(void) {
  return count;
}

int linux_input_should_draw_touch_controls(void) {
  if (config.mobile_widgets) return 1;
  if (!config.touch_controls_auto) return 0;
  if (!s_touch_active) return 0;
  if (config.touch_controls_timeout > 0) {
    uint32_t now = SDL_GetTicks();
    if (now - s_last_touch_time >= (uint32_t)config.touch_controls_timeout * 1000) {
      s_touch_active = false;
      return 0;
    }
  }
  return 1;
}

int linux_input_init(so_module *module) {
  if (initialized) linux_input_shutdown();
#define RESOLVE(var, symbol) var = (void *)so_try_find_addr_rx(module, GN symbol)
  RESOLVE(count_changed, "implOnGamepadCountChanged");
  RESOLVE(gamepad_connected, "implOnGamepadConnected");
  RESOLVE(gamepad_disconnected, "implOnGamepadDisconnected");
  RESOLVE(gamepad_resume, "implOnGamepadResume");
  RESOLVE(button_down, "implOnGamepadButtonDown");
  RESOLVE(button_up, "implOnGamepadButtonUp");
  RESOLVE(axes_changed, "implOnGamepadAxesChanged");
  RESOLVE(touch_start, "implOnTouchStart");
  RESOLVE(touch_move, "implOnTouchMove");
  RESOLVE(touch_end, "implOnTouchEnd");
#undef RESOLVE
#ifndef GTASA_INPUT_TEST_CONFIG
  if (gamepad_connected && gamepad_disconnected) {
    input_abi = INPUT_ABI_PER_PAD;
  } else if (count_changed) {
    input_abi = INPUT_ABI_COUNT;
  } else {
    input_abi = INPUT_ABI_PER_PAD;
    s_native_mode = true;
  }
  if ((!button_down || !button_up || !axes_changed) && !s_native_mode) {
    fprintf(stderr, "input: gamepad button/axis JNI interface missing; unsupported game build\n");
    return -1;
  }
#else
  if (gamepad_connected && gamepad_disconnected) {
    input_abi = INPUT_ABI_PER_PAD;
  } else if (count_changed) {
    input_abi = INPUT_ABI_COUNT;
  } else {
    fprintf(stderr, "input: gamepad JNI interface missing; unsupported game build\n");
    return -1;
  }
  if (!button_down || !button_up || !axes_changed) {
    fprintf(stderr, "input: gamepad button/axis JNI interface missing; unsupported game build\n");
    return -1;
  }
#endif
  if (!(SDL_WasInit(SDL_INIT_GAMEPAD) & SDL_INIT_GAMEPAD)) return -1;
  trace = getenv("GTASA_INPUT_DEBUG") != NULL;
  focused = true;
  initialized = true;
  count = 0;
  virtual_pad_connected = false;
  s_native_mode = false;
  s_engine_flush_active = false;
  s_pointer_locked = false;
  s_ignore_next_motion = 0;
  s_touch_active = false;
  s_last_touch_time = 0;
  mouse_lmb_down = false;
  s_mouse_lmb_click_pending = false;
  s_mouse_lmb_down_time = 0;
  key_w = key_a = key_s = key_d = false;
  kb_axes[0] = kb_axes[1] = 0.0f;
  mouse_axes[0] = mouse_axes[1] = 0.0f;
  mouse_motion_ticks = 0;
  g_mouse_dx = g_mouse_dy = g_mouse_wheel = s_pending_wheel = 0.0f;
  g_mouse_accum_dx = g_mouse_accum_dy = 0.0f;
  memset(kb_held, 0, sizeof(kb_held));
  memset(pad_held, 0, sizeof(pad_held));
  memset(s_key_pending_press, 0, sizeof(s_key_pending_press));
  memset(s_key_pending_release, 0, sizeof(s_key_pending_release));
  memset(s_mbtn_pending_press, 0, sizeof(s_mbtn_pending_press));
  memset(s_mbtn_pending_release, 0, sizeof(s_mbtn_pending_release));
  memset(s_key_held, 0, sizeof(s_key_held));
  memset(s_key_just_pressed, 0, sizeof(s_key_just_pressed));
  memset(s_key_just_released, 0, sizeof(s_key_just_released));
  memset(s_key_pressed_timestamp, 0, sizeof(s_key_pressed_timestamp));
  memset(s_key_released_timestamp, 0, sizeof(s_key_released_timestamp));
  memset(s_key_down_time, 0, sizeof(s_key_down_time));
  memset(s_key_last_repeat_time, 0, sizeof(s_key_last_repeat_time));
  memset(s_mouse_btn_held, 0, sizeof(s_mouse_btn_held));
  memset(s_mouse_btn_just_pressed, 0, sizeof(s_mouse_btn_just_pressed));
  memset(s_mouse_btn_just_released, 0, sizeof(s_mouse_btn_just_released));
  memset(s_mouse_pressed_timestamp, 0, sizeof(s_mouse_pressed_timestamp));
  memset(s_mouse_released_timestamp, 0, sizeof(s_mouse_released_timestamp));
  s_mouse_wheel_up_just_pressed = 0;
  s_mouse_wheel_down_just_pressed = 0;
  g_keys = NULL;
  g_pointers = NULL;
  g_vec_mouse_delta = NULL;

  if (module != NULL) {
    g_keys = (uint32_t *)so_try_find_addr_rx(module, "keys");
    g_pointers = (uint8_t *)so_try_find_addr_rx(module, "pointers");
    g_vec_mouse_delta = (float *)so_try_find_addr_rx(module, "_ZN4CPad13vecMouseDeltaE");
    init_scancode_table();
    if (g_keys != NULL && g_pointers != NULL) {
      s_native_mode = true;
      init_engine_input_buffers();
    }
  }

  if (input_abi == INPUT_ABI_COUNT)
    call_count_changed(0);
  int num = 0;
  SDL_JoystickID *ids = SDL_GetJoysticks(&num);
  for (int i = 0; i < num; i++) {
    if (SDL_IsGamepad(ids[i])) open_pad(ids[i]);
    else fprintf(stderr, "input: unmapped joystick %u (%s); supply SDL_GAMECONTROLLERCONFIG\n",
                 ids[i], SDL_GetJoystickNameForID(ids[i]));
  }
  SDL_free(ids);

  /* If physical gamepad(s) opened, use them. If no physical gamepad opened:
   * - In native mode: Keyboard & mouse are primary native interfaces. Do NOT connect virtual pad 0.
   * - In fallback mode (when native interfaces are missing): Connect virtual pad 0 for emulation. */
  if (count == 0 && module != NULL && !s_native_mode) {
    if (input_abi == INPUT_ABI_PER_PAD) {
      call_gamepad_connected(0);
      virtual_pad_connected = true;
      fprintf(stderr, "[INPUT PAD] Fallback virtual pad 0 connected (native keyboard disabled)\n");
    }
  }

  fprintf(stderr, "input: %d SDL gamepad(s), touch: %s, native kb/m: %s\n",
          count, touch_start ? "yes" : "no", s_native_mode ? "yes" : "no");
  return 0;
}

void linux_input_event(const SDL_Event *event) {
  if (!initialized) return;
  switch (event->type) {
    /* KEYBOARD */
    case SDL_EVENT_KEY_DOWN:
    case SDL_EVENT_KEY_UP: {
      register_physical_input();
      bool down = (event->type == SDL_EVENT_KEY_DOWN);
      SDL_Scancode sc = event->key.scancode;
      SDL_Keycode kc = event->key.key;
      if (trace) {
        fprintf(stderr, "[INPUT SDL] %s scancode=%d keycode=%d ('%s') repeat=%d\n",
                down ? "KEYDOWN" : "KEYUP", sc, kc, SDL_GetKeyName(kc), event->key.repeat);
      }

      /* Clean quit shortcuts */
      if (down) {
        if ((event->key.mod & SDL_KMOD_ALT) && sc == SDL_SCANCODE_F4) {
          jni_quit_requested = 1;
          fprintf(stderr, "input: Alt+F4 quit requested\n");
          break;
        }
        if (config.ctrl_q_quit && (event->key.mod & SDL_KMOD_CTRL) && sc == SDL_SCANCODE_Q) {
          jni_quit_requested = 1;
          fprintf(stderr, "input: Ctrl+Q quit requested\n");
          break;
        }
      }

      int oskey = linux_input_scancode_to_oskey(sc);
      if (oskey >= 0 && oskey < 128) {
        s_key_held[oskey] = down ? 1 : 0;
        if (down && !event->key.repeat) {
          s_key_just_pressed[oskey] = 1;
          uint32_t now = SDL_GetTicks();
          s_key_pressed_timestamp[oskey] = now ? now : 1;
          s_key_down_time[oskey] = s_key_pressed_timestamp[oskey];
          s_key_last_repeat_time[oskey] = s_key_down_time[oskey];
        } else if (!down) {
          s_key_just_released[oskey] = 1;
          uint32_t now = SDL_GetTicks();
          s_key_released_timestamp[oskey] = now ? now : 1;
          s_key_down_time[oskey] = 0;
        }
      }

      if (oskey >= 0 && oskey < OSKEY_COUNT) {
        if (down && !event->key.repeat) {
          s_key_pending_press[oskey] = 1;
          if (sc == SDL_SCANCODE_SPACE || sc == SDL_SCANCODE_RETURN ||
              sc == SDL_SCANCODE_KP_ENTER || sc == SDL_SCANCODE_ESCAPE) {
            s_cutscene_skip_edge = 1;
          }
          if (!s_engine_flush_active && g_keys) {
            g_keys[oskey] = 2;
          }
        } else if (!down) {
          s_key_pending_release[oskey] = 1;
          if (!s_engine_flush_active && g_keys) {
            g_keys[oskey] = 0;
          }
        }
      }

      /* Fallback virtual pad emulation only when native mode is disabled */
      if (!s_native_mode && (virtual_pad_connected || count > 0)) {
        int pad_btn = -1;
        switch (sc) {
          case SDL_SCANCODE_RETURN:
          case SDL_SCANCODE_KP_ENTER:
          case SDL_SCANCODE_SPACE:
            pad_btn = 0;
            break;
          case SDL_SCANCODE_ESCAPE:
          case SDL_SCANCODE_P:
          case SDL_SCANCODE_PAUSE:
            pad_btn = 5;
            break;
          case SDL_SCANCODE_BACKSPACE:
            pad_btn = 1;
            break;
          case SDL_SCANCODE_LSHIFT:
          case SDL_SCANCODE_RSHIFT:
            pad_btn = 2;
            break;
          case SDL_SCANCODE_LCTRL:
          case SDL_SCANCODE_RCTRL:
          case SDL_SCANCODE_C:
          case SDL_SCANCODE_F:
          case SDL_SCANCODE_E:
            pad_btn = 3;
            break;
          case SDL_SCANCODE_TAB:
            pad_btn = 6;
            break;
          case SDL_SCANCODE_R:
            pad_btn = 7;
            break;
          case SDL_SCANCODE_UP:
            pad_btn = 8;
            break;
          case SDL_SCANCODE_DOWN:
            pad_btn = 9;
            break;
          case SDL_SCANCODE_LEFT:
            pad_btn = 10;
            break;
          case SDL_SCANCODE_RIGHT:
            pad_btn = 11;
            break;
          default:
            break;
        }

        if (key_is(event, CONFIG_BIND_MOVE_UP)) key_w = down;
        if (key_is(event, CONFIG_BIND_MOVE_DOWN)) key_s = down;
        if (key_is(event, CONFIG_BIND_MOVE_LEFT)) key_a = down;
        if (key_is(event, CONFIG_BIND_MOVE_RIGHT)) key_d = down;

        if (key_is(event, CONFIG_BIND_MOVE_UP) || key_is(event, CONFIG_BIND_MOVE_DOWN) ||
            key_is(event, CONFIG_BIND_MOVE_LEFT) || key_is(event, CONFIG_BIND_MOVE_RIGHT)) {
          float lx = 0.0f;
          float ly = 0.0f;
          if (key_d) lx += 1.0f;
          if (key_a) lx -= 1.0f;
          if (key_s) ly += 1.0f;
          if (key_w) ly -= 1.0f;
          kb_axes[0] = lx;
          kb_axes[1] = ly;
        }

        if (pad_btn >= 0) {
          send_kb_button(pad_btn, down);
        }
      }
      break;
    }

    /* MOUSE BUTTONS */
    case SDL_EVENT_MOUSE_BUTTON_DOWN:
    case SDL_EVENT_MOUSE_BUTTON_UP: {
      if (event->button.which == SDL_TOUCH_MOUSEID) break;
      register_physical_input();
      bool down = (event->type == SDL_EVENT_MOUSE_BUTTON_DOWN);
      if (trace) {
        fprintf(stderr, "[INPUT SDL] %s button=%d x=%.1f y=%.1f locked=%d\n",
                down ? "MOUSEBUTTONDOWN" : "MOUSEBUTTONUP",
                event->button.button, event->button.x, event->button.y, s_pointer_locked);
      }
      if (event->button.button < 8) {
        s_mouse_btn_held[event->button.button] = down ? 1 : 0;
        uint32_t now = SDL_GetTicks();
        if (down) {
          s_mouse_btn_just_pressed[event->button.button] = 1;
          s_mouse_pressed_timestamp[event->button.button] = now ? now : 1;
        } else {
          s_mouse_btn_just_released[event->button.button] = 1;
          s_mouse_released_timestamp[event->button.button] = now ? now : 1;
        }
      }

      if (!s_pointer_locked) {
        float sx = 1.0f, sy = 1.0f;
        get_mouse_scale(&sx, &sy);
        float mx = event->button.x * sx;
        float my = event->button.y * sy;
        int sw = get_screen_w();
        int sh = get_screen_h();
        if (mx < 0.0f) mx = 0.0f; else if (mx >= (float)sw) mx = (float)(sw - 1);
        if (my < 0.0f) my = 0.0f; else if (my >= (float)sh) my = (float)(sh - 1);
        s_mouse_pos_x = (int32_t)mx;
        s_mouse_pos_y = (int32_t)my;
      }

      if (event->button.button == SDL_BUTTON_LEFT) {
        mouse_lmb_down = down;
      }

      int btn = -1;
      if (!s_pointer_locked) {
        if (event->button.button == SDL_BUTTON_LEFT) {
          btn = 0;
          if (down) {
            s_mouse_lmb_down_time = SDL_GetTicks();
            s_mouse_lmb_click_pending = false;
          } else {
            uint32_t duration = SDL_GetTicks() - s_mouse_lmb_down_time;
            if (duration < 1000) {
              s_mouse_lmb_click_pending = true;
            }
          }
        } else if (event->button.button == SDL_BUTTON_RIGHT) btn = 1;
        else if (event->button.button == SDL_BUTTON_MIDDLE) btn = 2;
      } else {
        if (mouse_is(event, CONFIG_BIND_FIRE) && g_pointers)
          btn = 0;
        else if (mouse_is(event, CONFIG_BIND_AIM) && g_pointers)
          btn = 1;
        else if (event->button.button == SDL_BUTTON_LEFT) btn = 0;
        else if (event->button.button == SDL_BUTTON_RIGHT) btn = 1;
        else if (event->button.button == SDL_BUTTON_MIDDLE) btn = 2;
      }

      if (btn >= 0 && btn < 3) {
        if (down) {
          s_mbtn_pending_press[btn] = 1;
        } else {
          s_mbtn_pending_release[btn] = 1;
        }
        if (!s_engine_flush_active && g_pointers) {
          uint32_t *pbtns = (uint32_t *)g_pointers;
          pbtns[btn] = down ? 2 : 0;
          if (!s_pointer_locked) {
            *(int32_t *)(g_pointers + 0x0c) = s_mouse_pos_x;
            *(int32_t *)(g_pointers + 0x10) = s_mouse_pos_y;
            *(int32_t *)(g_pointers + 0x18) = s_mouse_pos_x;
            *(int32_t *)(g_pointers + 0x1c) = s_mouse_pos_y;
          }
        }
      }

      if (!s_native_mode && event->button.button == SDL_BUTTON_RIGHT) {
        send_kb_button(7, down);
      }
      break;
    }

    /* MOUSE MOTION */
    case SDL_EVENT_MOUSE_MOTION: {
      if (event->motion.which == SDL_TOUCH_MOUSEID) break;
      register_physical_input();
      int inv_y = get_mouse_inv_y();
      if (s_pointer_locked) {
        if (s_ignore_next_motion > 0) {
          s_ignore_next_motion--;
          break;
        }
        /* Reject single-event OS pointer-warp spikes (>400 px jump). */
        if (fabsf(event->motion.xrel) > 400.0f || fabsf(event->motion.yrel) > 400.0f) {
          break;
        }
        float sens = get_mouse_sens();
        float rx = event->motion.xrel * sens;
        float ry = event->motion.yrel * sens;
        if (inv_y) ry = -ry;
        g_mouse_accum_dx += rx;
        g_mouse_accum_dy += ry;
        g_mouse_dx += rx;
        g_mouse_dy += ry;
      } else {
        float sx = 1.0f, sy = 1.0f;
        get_mouse_scale(&sx, &sy);
        float mx = event->motion.x * sx;
        float my = event->motion.y * sy;
        int sw = get_screen_w();
        int sh = get_screen_h();
        if (mx < 0.0f) mx = 0.0f; else if (mx >= (float)sw) mx = (float)(sw - 1);
        if (my < 0.0f) my = 0.0f; else if (my >= (float)sh) my = (float)(sh - 1);
        s_mouse_pos_x = (int32_t)mx;
        s_mouse_pos_y = (int32_t)my;

        if (!s_engine_flush_active && g_pointers) {
          *(int32_t *)(g_pointers + 0x0c) = s_mouse_pos_x;
          *(int32_t *)(g_pointers + 0x10) = s_mouse_pos_y;
          *(int32_t *)(g_pointers + 0x18) = s_mouse_pos_x;
          *(int32_t *)(g_pointers + 0x1c) = s_mouse_pos_y;
        }
        if (!s_native_mode && virtual_pad_connected) {
          if (event->motion.xrel != 0.0f || event->motion.yrel != 0.0f) {
            float sens = get_fallback_stick_sens();
            float rx = event->motion.xrel * sens;
            float ry = event->motion.yrel * sens;
            if (inv_y) ry = -ry;
            if (rx > 1.0f) rx = 1.0f; else if (rx < -1.0f) rx = -1.0f;
            if (ry > 1.0f) ry = 1.0f; else if (ry < -1.0f) ry = -1.0f;
            mouse_axes[0] = rx;
            mouse_axes[1] = ry;
            mouse_motion_ticks = 3;
          }
        }
      }
      break;
    }

    /* MOUSE WHEEL */
    case SDL_EVENT_MOUSE_WHEEL: {
      register_physical_input();
      g_mouse_wheel += event->wheel.y;
      s_pending_wheel += event->wheel.y;
      uint32_t now = SDL_GetTicks();
      if (event->wheel.y > 0.0f) {
        s_mouse_wheel_up_just_pressed = 1;
        s_mouse_pressed_timestamp[3] = now ? now : 1;
      } else if (event->wheel.y < 0.0f) {
        s_mouse_wheel_down_just_pressed = 1;
        s_mouse_pressed_timestamp[4] = now ? now : 1;
      }
      if (!s_native_mode) {
        if (event->wheel.y > 0.0f) {
          send_kb_button(7, true);
          send_kb_button(7, false);
        } else if (event->wheel.y < 0.0f) {
          send_kb_button(6, true);
          send_kb_button(6, false);
        }
      }
      break;
    }

    /* TOUCHSCREEN */
    case SDL_EVENT_FINGER_DOWN:
    case SDL_EVENT_FINGER_UP:
    case SDL_EVENT_FINGER_MOTION: {
      register_touch_input();
      int pointerId = (int)(event->tfinger.fingerID & 3);
      int w = get_screen_w();
      int h = get_screen_h();
      float px = event->tfinger.x * (float)w;
      float py = event->tfinger.y * (float)h;
      int type = (event->type == SDL_EVENT_FINGER_DOWN) ? 0 :
                 ((event->type == SDL_EVENT_FINGER_MOTION) ? 1 : 2);
      if (trace) {
        fprintf(stderr, "[INPUT SDL] FINGER type=%d id=%d norm=(%.3f, %.3f) px=(%.1f, %.1f)\n",
                type, pointerId, event->tfinger.x, event->tfinger.y, px, py);
      }
      if (event->type == SDL_EVENT_FINGER_DOWN) {
        s_cutscene_skip_edge = 1;
      }
      call_touch(type, pointerId, px, py);
      break;
    }

    /* GAMEPAD */
    case SDL_EVENT_GAMEPAD_ADDED:
      register_physical_input();
      open_pad(event->gdevice.which);
      break;
    case SDL_EVENT_GAMEPAD_REMOVED:
      register_physical_input();
      for (int p = 0; p < count; p++) {
        if (pads[p].id != event->gdevice.which) continue;
        for (int i = p; i < count; i++) reset_pad(i);
        if (input_abi == INPUT_ABI_PER_PAD) {
          for (int i = p; i < count; i++)
            call_gamepad_disconnected(i);
        }
        SDL_CloseGamepad(pads[p].handle);
        memmove(&pads[p], &pads[p + 1], (count - p - 1) * sizeof(pads[0]));
        memset(&pads[--count], 0, sizeof(pads[0]));
        if (input_abi == INPUT_ABI_COUNT) {
          call_count_changed(count);
        } else {
          for (int i = p; i < count; i++) {
            call_gamepad_connected(i);
            reset_pad(i);
          }
        }
        fprintf(stderr, "input: removed id=%u; %d gamepad(s)\n", event->gdevice.which, count);
        break;
      }
      break;
    case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
    case SDL_EVENT_GAMEPAD_BUTTON_UP:
      register_physical_input();
      if (!focused) break;
      if (event->type == SDL_EVENT_GAMEPAD_BUTTON_DOWN &&
          (event->gbutton.button == SDL_GAMEPAD_BUTTON_SOUTH ||
           event->gbutton.button == SDL_GAMEPAD_BUTTON_START)) {
        s_cutscene_skip_edge = 1;
      }
      for (int p = 0; p < count; p++) {
        if (pads[p].id != event->gbutton.which) continue;
        for (int b = 0; b < BUTTONS; b++)
          if (buttons[b] == event->gbutton.button)
            send_button(p, b, event->type == SDL_EVENT_GAMEPAD_BUTTON_DOWN);
        if (event->type == SDL_EVENT_GAMEPAD_BUTTON_DOWN &&
            (event->gbutton.button == SDL_GAMEPAD_BUTTON_START ||
             event->gbutton.button == SDL_GAMEPAD_BUTTON_BACK ||
             event->gbutton.button == SDL_GAMEPAD_BUTTON_GUIDE))
          check_quit_chord(p);
      }
      break;
    case SDL_EVENT_WINDOW_FOCUS_LOST:
      focused = false;
#ifdef GTASA_FREE_AIM
      g_dpad_down = 0;
#endif
      for (int p = 0; p < count; p++) reset_pad(p);
      /* Release any held keys/mouse buttons so nothing sticks after Alt-Tab. */
      for (int k = 0; k < OSKEY_COUNT; k++) {
        if (s_key_held[k]) {
          s_key_held[k] = 0;
          s_key_pending_release[k] = 1;
        }
      }
      for (int b = 0; b < 3; b++) {
        s_mbtn_pending_press[b] = 0;
        s_mbtn_pending_release[b] = 1;
      }
      memset(s_mouse_btn_held, 0, sizeof(s_mouse_btn_held));
      mouse_lmb_down = false;
      g_mouse_dx = g_mouse_dy = 0.0f;
      g_mouse_accum_dx = g_mouse_accum_dy = 0.0f;
      break;
    case SDL_EVENT_WINDOW_FOCUS_GAINED:
      focused = true;
      if (s_pointer_locked) {
        s_ignore_next_motion = 2;
      }
      if (input_abi == INPUT_ABI_PER_PAD && gamepad_resume)
        call_gamepad_resume();
      break;
    default:
      break;
  }
}

void linux_input_flush_to_engine(void) {
  if (!initialized) return;
  s_engine_flush_active = true;

  /* 1. Drain per-key edge queue into libGame.so's keys[0..99] ButtonContainer
   *    right AFTER s_orig_LIB_InputUpdate() aged previous frame's 2->3 and 0->1. */
  if (g_keys) {
    for (int k = 0; k < OSKEY_COUNT; k++) {
      if (s_key_pending_press[k]) {
        g_keys[k] = 2; /* JustPressed */
        s_key_pending_press[k] = 0;
        /* If key was also released in the same frame, leave pending_release=1
         * so next frame observes 0 (JustReleased) and never drops a fast tap. */
      } else if (s_key_pending_release[k]) {
        g_keys[k] = 0; /* JustReleased */
        s_key_pending_release[k] = 0;
      } else if (s_key_held[k] && g_keys[k] < 2) {
        g_keys[k] = 3; /* Held */
      } else if (!s_key_held[k] && g_keys[k] >= 2) {
        g_keys[k] = 0; /* Release safety sync */
      }
    }
  }

  /* 2. Drain pointer 0 mouse buttons, synchronized active+staged coordinates,
   *    and wheel delta into libGame.so's pointers[0]. */
  if (g_pointers) {
    uint32_t *pbtns = (uint32_t *)g_pointers;
    static const uint8_t sdl_btn_for_idx[3] = {
      SDL_BUTTON_LEFT, SDL_BUTTON_RIGHT, SDL_BUTTON_MIDDLE
    };
    for (int b = 0; b < 3; b++) {
      if (s_mbtn_pending_press[b]) {
        pbtns[b] = 2; /* JustPressed */
        s_mbtn_pending_press[b] = 0;
      } else if (s_mbtn_pending_release[b]) {
        pbtns[b] = 0; /* JustReleased */
        s_mbtn_pending_release[b] = 0;
      } else if (s_mouse_btn_held[sdl_btn_for_idx[b]] && pbtns[b] < 2) {
        pbtns[b] = 3; /* Held */
      } else if (!s_mouse_btn_held[sdl_btn_for_idx[b]] && pbtns[b] >= 2) {
        pbtns[b] = 0;
      }
    }

    int32_t px, py;
    if (s_pointer_locked) {
      /* Keep pointer 0 pinned to exact screen center so CPad::UpdatePads computes
       * zero cursor-offset drift; CPad_UpdateMouse_Hook feeds true relative deltas. */
      px = get_screen_w() / 2;
      py = get_screen_h() / 2;
    } else {
      px = s_mouse_pos_x;
      py = s_mouse_pos_y;
    }
    /* Write BOTH active (+0x0c/+0x10) and staged (+0x18/+0x1c) coordinates! */
    *(int32_t *)(g_pointers + 0x0c) = px;
    *(int32_t *)(g_pointers + 0x10) = py;
    *(int32_t *)(g_pointers + 0x18) = px;
    *(int32_t *)(g_pointers + 0x1c) = py;

    /* Staged wheel (+0x70) cleared; active wheel (+0x74) holds this frame's scroll. */
    *(float *)(g_pointers + 0x70) = 0.0f;
    *(float *)(g_pointers + 0x74) = s_pending_wheel;
    s_pending_wheel = 0.0f;
  }
}

void linux_input_clear_pending_skip(void) {
  s_cutscene_skip_edge = 0;
  static const int skip_keys[] = { 0 /* Esc */, 53 /* Enter */, 68 /* Space */ };
  for (size_t i = 0; i < sizeof(skip_keys) / sizeof(skip_keys[0]); i++) {
    int k = skip_keys[i];
    s_key_pending_press[k] = 0;
    s_key_pending_release[k] = 0;
    s_key_just_pressed[k] = 0;
    s_key_just_released[k] = 0;
    s_key_pressed_timestamp[k] = 0;
    s_key_released_timestamp[k] = 0;
    if (g_keys) {
      g_keys[k] = s_key_held[k] ? 3 : 1;
    }
  }
  s_mbtn_pending_press[0] = 0;
  s_mbtn_pending_release[0] = 0;
  s_mouse_btn_just_pressed[SDL_BUTTON_LEFT] = 0;
  s_mouse_btn_just_released[SDL_BUTTON_LEFT] = 0;
  s_mouse_pressed_timestamp[SDL_BUTTON_LEFT] = 0;
  s_mouse_released_timestamp[SDL_BUTTON_LEFT] = 0;
  if (g_pointers) {
    uint32_t *pbtns = (uint32_t *)g_pointers;
    pbtns[0] = mouse_lmb_down ? 3 : 1;
  }
}

int linux_input_consume_cutscene_skip_edge(void) {
  if (s_cutscene_skip_edge) {
    s_cutscene_skip_edge = 0;
    return 1;
  }
  return 0;
}

int linux_input_any_skip_key_held(void) {
  if (s_key_held[68] || s_key_held[53] || s_key_held[0]) {
    return 1;
  }
  for (int p = 0; p < count; p++) {
    if (pads[p].handle && SDL_GamepadConnected(pads[p].handle)) {
      if (SDL_GetGamepadButton(pads[p].handle, SDL_GAMEPAD_BUTTON_SOUTH) ||
          SDL_GetGamepadButton(pads[p].handle, SDL_GAMEPAD_BUTTON_START)) {
        return 1;
      }
    }
  }
  return 0;
}

static int s_prev_select = 0;
static int s_select_just_pressed = 0;
static int s_prev_skip = 0;
static int s_skip_just_pressed = 0;

void linux_input_update(void) {
  if (!initialized) return;
  if (input_abi == INPUT_ABI_COUNT)
    call_count_changed(count);
  if (!focused) {
#ifdef GTASA_FREE_AIM
    g_dpad_down = 0;
#endif
    s_select_just_pressed = 0;
    s_prev_select = 0;
    s_skip_just_pressed = 0;
    s_prev_skip = 0;
    return;
  }

  int cur_select = linux_input_is_select_requested();
  s_select_just_pressed = (cur_select && !s_prev_select);
  s_prev_select = cur_select;

  int cur_skip = linux_input_is_skip_requested();
  s_skip_just_pressed = (cur_skip && !s_prev_skip);
  s_prev_skip = cur_skip;

  int cur_pad_select = 0;
  int cur_pad_back = 0;
  if (count > 0 && pads[0].handle && SDL_GamepadConnected(pads[0].handle)) {
    if (SDL_GetGamepadButton(pads[0].handle, SDL_GAMEPAD_BUTTON_SOUTH)) {
      cur_pad_select = 1;
    }
    if (SDL_GetGamepadButton(pads[0].handle, SDL_GAMEPAD_BUTTON_EAST) ||
        SDL_GetGamepadButton(pads[0].handle, SDL_GAMEPAD_BUTTON_BACK)) {
      cur_pad_back = 1;
    }
  }
  s_pad_select_just_pressed = (cur_pad_select && !s_prev_pad_select);
  s_prev_pad_select = cur_pad_select;
  s_pad_back_just_pressed = (cur_pad_back && !s_prev_pad_back);
  s_prev_pad_back = cur_pad_back;

#ifdef GTASA_FREE_AIM
  int dpad_down = 0;
#endif
  /* Update physical gamepads */
  for (int p = 0; p < count; p++) {
    if (!SDL_GamepadConnected(pads[p].handle)) continue;
    for (int b = 0; b < BUTTONS; b++)
      send_button(p, b, SDL_GetGamepadButton(pads[p].handle, buttons[b]));
#ifdef GTASA_FREE_AIM
    if (SDL_GetGamepadButton(pads[p].handle, SDL_GAMEPAD_BUTTON_DPAD_DOWN))
      dpad_down = 1;
#endif
    float axes[6];
    for (int a = 0; a < 6; a++) {
      Sint16 value = SDL_GetGamepadAxis(pads[p].handle, (SDL_GamepadAxis)a);
      if (a >= 4) axes[a] = value > 0 ? value / 32767.0f : 0.0f;
      else axes[a] = value < 0 ? value / 32768.0f : value / 32767.0f;
    }
    if (!s_native_mode && p == 0) {
      if (kb_axes[0] != 0.0f || kb_axes[1] != 0.0f) {
        axes[0] = kb_axes[0];
        axes[1] = kb_axes[1];
      }
      if (mouse_motion_ticks > 0) {
        axes[2] = mouse_axes[0];
        axes[3] = mouse_axes[1];
      }
    }
    send_axes(p, axes, false);
  }

  /* If no physical gamepad opened on pad 0, drive virtual pad 0 from keyboard & mouse (fallback only) */
  if (!s_native_mode && count == 0 && virtual_pad_connected) {
    float axes[6] = {0};
    axes[0] = kb_axes[0];
    axes[1] = kb_axes[1];
    if (mouse_motion_ticks > 0) {
      axes[2] = mouse_axes[0];
      axes[3] = mouse_axes[1];
    }
    send_axes(0, axes, false);
  }

  if (mouse_motion_ticks > 0) {
    mouse_motion_ticks--;
    if (mouse_motion_ticks == 0) {
      mouse_axes[0] = 0.0f;
      mouse_axes[1] = 0.0f;
    }
  }

  /* When running standalone (e.g. unit tests without LIB_InputUpdate_Hook),
   * mirror mouse coordinates/deltas directly into engine buffers here. */
  if (!s_engine_flush_active) {
    if (g_pointers) {
      int32_t cx = get_screen_w() / 2;
      int32_t cy = get_screen_h() / 2;
      if (s_pointer_locked) {
        *(int32_t *)(g_pointers + 0x0c) = cx;
        *(int32_t *)(g_pointers + 0x10) = cy;
        *(int32_t *)(g_pointers + 0x18) = cx;
        *(int32_t *)(g_pointers + 0x1c) = cy;
      } else {
        *(int32_t *)(g_pointers + 0x0c) = s_mouse_pos_x;
        *(int32_t *)(g_pointers + 0x10) = s_mouse_pos_y;
        *(int32_t *)(g_pointers + 0x18) = s_mouse_pos_x;
        *(int32_t *)(g_pointers + 0x1c) = s_mouse_pos_y;
      }
      *(float *)(g_pointers + 0x70) = 0.0f;
      *(float *)(g_pointers + 0x74) = g_mouse_wheel;
    }
    if (g_vec_mouse_delta) {
      if (s_pointer_locked) {
        g_vec_mouse_delta[0] = g_mouse_dx;
        g_vec_mouse_delta[1] = g_mouse_dy;
      } else {
        g_vec_mouse_delta[0] = 0.0f;
        g_vec_mouse_delta[1] = 0.0f;
      }
    }
  }
  g_mouse_dx = 0.0f;
  g_mouse_dy = 0.0f;
  g_mouse_wheel = 0.0f;

#ifdef GTASA_FREE_AIM
  g_dpad_down = dpad_down;
#endif
}

void linux_input_shutdown(void) {
  if (!initialized) return;
#ifdef GTASA_FREE_AIM
  g_dpad_down = 0;
#endif
  for (int p = 0; p < count; p++) {
    reset_pad(p);
    if (input_abi == INPUT_ABI_PER_PAD)
      call_gamepad_disconnected(p);
    SDL_CloseGamepad(pads[p].handle);
  }
  if (virtual_pad_connected) {
    reset_pad(0);
    if (input_abi == INPUT_ABI_PER_PAD && gamepad_disconnected)
      call_gamepad_disconnected(0);
    virtual_pad_connected = false;
  }
  if (g_keys) {
    for (int k = 0; k < OSKEY_COUNT; k++) g_keys[k] = 1;
  }
  if (g_pointers) {
    memset(g_pointers, 0, POINTER_STRIDE * POINTER_COUNT);
    for (int i = 0; i < POINTER_COUNT; i++) {
      uint32_t *pbtns = (uint32_t *)(g_pointers + i * POINTER_STRIDE);
      pbtns[0] = 1;
      pbtns[1] = 1;
      pbtns[2] = 1;
    }
  }
  if (g_vec_mouse_delta) {
    g_vec_mouse_delta[0] = 0.0f;
    g_vec_mouse_delta[1] = 0.0f;
  }
  memset(kb_held, 0, sizeof(kb_held));
  memset(pad_held, 0, sizeof(pad_held));
  memset(pads, 0, sizeof(pads));
  memset(s_key_pending_press, 0, sizeof(s_key_pending_press));
  memset(s_key_pending_release, 0, sizeof(s_key_pending_release));
  memset(s_mbtn_pending_press, 0, sizeof(s_mbtn_pending_press));
  memset(s_mbtn_pending_release, 0, sizeof(s_mbtn_pending_release));
  s_native_mode = false;
  s_engine_flush_active = false;
  s_pointer_locked = false;
  s_ignore_next_motion = 0;
  s_touch_active = false;
  s_last_touch_time = 0;
  g_mouse_accum_dx = 0.0f;
  g_mouse_accum_dy = 0.0f;
  s_pending_wheel = 0.0f;
  s_prev_select = 0;
  s_select_just_pressed = 0;
  s_prev_skip = 0;
  s_skip_just_pressed = 0;
  s_cutscene_skip_edge = 0;
  count = 0;
  if (input_abi == INPUT_ABI_COUNT)
    call_count_changed(0);
  initialized = false;
}

int linux_input_is_skip_requested(void) {
  for (int p = 0; p < count; p++) {
    if (pads[p].handle && SDL_GamepadConnected(pads[p].handle)) {
      if (SDL_GetGamepadButton(pads[p].handle, SDL_GAMEPAD_BUTTON_SOUTH) ||
          SDL_GetGamepadButton(pads[p].handle, SDL_GAMEPAD_BUTTON_START)) {
        return 1;
      }
    }
  }

  if (kb_held[0])
    return 1;

  if (s_key_held[68] || s_key_held[53] || s_key_held[0])
    return 1;

  return 0;
}

int linux_input_is_skip_just_pressed(void) {
  return s_skip_just_pressed;
}

int linux_input_is_select_requested(void) {
  if (!s_pointer_locked && mouse_lmb_down) return 1;

  for (int p = 0; p < count; p++) {
    if (pads[p].handle && SDL_GamepadConnected(pads[p].handle)) {
      if (SDL_GetGamepadButton(pads[p].handle, SDL_GAMEPAD_BUTTON_SOUTH) ||
          SDL_GetGamepadButton(pads[p].handle, SDL_GAMEPAD_BUTTON_START)) {
        return 1;
      }
    }
  }

  if (kb_held[0] || kb_held[4])
    return 1;

  if (s_key_held[68] || s_key_held[53])
    return 1;

  return 0;
}

int linux_input_is_select_just_pressed(void) {
  return s_select_just_pressed;
}

int linux_input_get_gamepad_type(int pad) {
  if (pad >= 0 && pad < count && pads[pad].handle) {
    SDL_GamepadType gt = SDL_GetGamepadType(pads[pad].handle);
    if (gt == SDL_GAMEPAD_TYPE_PS3 || gt == SDL_GAMEPAD_TYPE_PS4 || gt == SDL_GAMEPAD_TYPE_PS5) {
      return 8; // PlayStation (CHIDJoystickPS3)
    }
    const char *name = SDL_GetGamepadName(pads[pad].handle);
    if (name && (strcasestr(name, "PlayStation") || strcasestr(name, "PS4") ||
                 strcasestr(name, "PS5") || strcasestr(name, "DualShock") ||
                 strcasestr(name, "DualSense") || strcasestr(name, "Sony"))) {
      return 8;
    }
    return 1; // Xbox (CHIDJoystickXbox360)
  }
  return 1;
}

int linux_input_is_gamepad_connected(int pad) {
  if (pad >= 0 && pad < count && pads[pad].handle) {
    return SDL_GamepadConnected(pads[pad].handle) ? 1 : 0;
  }
  if (!s_native_mode && pad == 0 && virtual_pad_connected) {
    return 1;
  }
  return 0;
}

int linux_input_is_gamepad_button_down(int native_button_id) {
  if (count <= 0 || !pads[0].handle || !SDL_GamepadConnected(pads[0].handle)) {
    return 0;
  }
  if (native_button_id >= 0 && native_button_id <= 15) {
    for (int b = 0; b < BUTTONS; b++) {
      if (native_button_ids[b] == native_button_id) {
        return SDL_GetGamepadButton(pads[0].handle, buttons[b]) ? 1 : 0;
      }
    }
    return 0;
  }
  if (native_button_id >= 64 && native_button_id < 70) {
    int a = native_button_id - 64;
    Sint16 v = SDL_GetGamepadAxis(pads[0].handle, (SDL_GamepadAxis)a);
    if (a >= 4) return v > 16384 ? 1 : 0;
    return (v > 16384 || v < -16384) ? 1 : 0;
  }
  return 0;
}

void linux_input_post_frame(void) {
  memset(s_key_just_pressed, 0, sizeof(s_key_just_pressed));
  memset(s_key_just_released, 0, sizeof(s_key_just_released));
  memset(s_mouse_btn_just_pressed, 0, sizeof(s_mouse_btn_just_pressed));
  memset(s_mouse_btn_just_released, 0, sizeof(s_mouse_btn_just_released));
  s_mouse_wheel_up_just_pressed = 0;
  s_mouse_wheel_down_just_pressed = 0;
}

int linux_input_is_key_just_pressed(int oskey) {
  if (oskey >= 0 && oskey < 128) {
    return s_key_just_pressed[oskey];
  }
  return 0;
}

int linux_input_is_key_just_released(int oskey) {
  if (oskey >= 0 && oskey < 128) {
    return s_key_just_released[oskey];
  }
  return 0;
}

int linux_input_is_key_recently_pressed(int oskey, uint32_t ms) {
  if (oskey >= 0 && oskey < 128) {
    if (s_key_just_pressed[oskey]) return 1;
    if (s_key_pressed_timestamp[oskey] != 0) {
      uint32_t now = SDL_GetTicks();
      if (now >= s_key_pressed_timestamp[oskey]) {
        if ((now - s_key_pressed_timestamp[oskey]) <= ms) {
          return 1;
        }
      } else {
        return 1;
      }
    }
  }
  return 0;
}

int linux_input_is_key_recently_released(int oskey, uint32_t ms) {
  if (oskey >= 0 && oskey < 128) {
    if (s_key_just_released[oskey]) return 1;
    if (s_key_released_timestamp[oskey] != 0) {
      uint32_t now = SDL_GetTicks();
      if (now >= s_key_released_timestamp[oskey]) {
        if ((now - s_key_released_timestamp[oskey]) <= ms) {
          return 1;
        }
      } else {
        return 1;
      }
    }
  }
  return 0;
}

void linux_input_consume_key_pressed(int oskey) {
  if (oskey >= 0 && oskey < 128) {
    s_key_just_pressed[oskey] = 0;
    s_key_pressed_timestamp[oskey] = 0;
  }
}

void linux_input_consume_key_released(int oskey) {
  if (oskey >= 0 && oskey < 128) {
    s_key_just_released[oskey] = 0;
    s_key_released_timestamp[oskey] = 0;
  }
}

int linux_input_is_mouse_button_recently_pressed(int button, uint32_t ms) {
  if (button == 3) {
    if (s_mouse_wheel_up_just_pressed) return 1;
    if (s_mouse_pressed_timestamp[3] != 0) {
      uint32_t now = SDL_GetTicks();
      if (now >= s_mouse_pressed_timestamp[3]) {
        if ((now - s_mouse_pressed_timestamp[3]) <= ms) return 1;
      } else {
        return 1;
      }
    }
    return 0;
  }
  if (button == 4) {
    if (s_mouse_wheel_down_just_pressed) return 1;
    if (s_mouse_pressed_timestamp[4] != 0) {
      uint32_t now = SDL_GetTicks();
      if (now >= s_mouse_pressed_timestamp[4]) {
        if ((now - s_mouse_pressed_timestamp[4]) <= ms) return 1;
      } else {
        return 1;
      }
    }
    return 0;
  }
  int sdl_btn = (button == 0) ? 1 : ((button == 1) ? 3 : ((button == 2) ? 2 : 0));
  if (sdl_btn >= 0 && sdl_btn < 8) {
    if (s_mouse_btn_just_pressed[sdl_btn]) return 1;
    if (s_mouse_pressed_timestamp[sdl_btn] != 0) {
      uint32_t now = SDL_GetTicks();
      if (now >= s_mouse_pressed_timestamp[sdl_btn]) {
        if ((now - s_mouse_pressed_timestamp[sdl_btn]) <= ms) {
          return 1;
        }
      } else {
        return 1;
      }
    }
  }
  return 0;
}

int linux_input_is_mouse_button_recently_released(int button, uint32_t ms) {
  int sdl_btn = (button == 0) ? 1 : ((button == 1) ? 3 : ((button == 2) ? 2 : 0));
  if (sdl_btn >= 0 && sdl_btn < 8) {
    if (s_mouse_btn_just_released[sdl_btn]) return 1;
    if (s_mouse_released_timestamp[sdl_btn] != 0) {
      uint32_t now = SDL_GetTicks();
      if (now >= s_mouse_released_timestamp[sdl_btn]) {
        if ((now - s_mouse_released_timestamp[sdl_btn]) <= ms) {
          return 1;
        }
      } else {
        return 1;
      }
    }
  }
  return 0;
}

void linux_input_consume_mouse_button_pressed(int button) {
  if (button == 3) {
    s_mouse_wheel_up_just_pressed = 0;
    s_mouse_pressed_timestamp[3] = 0;
    return;
  }
  if (button == 4) {
    s_mouse_wheel_down_just_pressed = 0;
    s_mouse_pressed_timestamp[4] = 0;
    return;
  }
  int sdl_btn = (button == 0) ? 1 : ((button == 1) ? 3 : ((button == 2) ? 2 : 0));
  if (sdl_btn >= 0 && sdl_btn < 8) {
    s_mouse_btn_just_pressed[sdl_btn] = 0;
    s_mouse_pressed_timestamp[sdl_btn] = 0;
  }
}

void linux_input_consume_mouse_button_released(int button) {
  int sdl_btn = (button == 0) ? 1 : ((button == 1) ? 3 : ((button == 2) ? 2 : 0));
  if (sdl_btn >= 0 && sdl_btn < 8) {
    s_mouse_btn_just_released[sdl_btn] = 0;
    s_mouse_released_timestamp[sdl_btn] = 0;
  }
}

int linux_input_is_menu_key_repeating(int action, int oskey) {
  (void)action;
  if (oskey >= 0 && oskey < 128 && s_key_held[oskey] && s_key_down_time[oskey] != 0) {
    uint32_t now = SDL_GetTicks();
    uint32_t elapsed = now - s_key_down_time[oskey];
    if (elapsed >= 350) {
      if (now - s_key_last_repeat_time[oskey] >= 100) {
        s_key_last_repeat_time[oskey] = now;
        return 1;
      }
    }
  }
  return 0;
}

int linux_input_is_mouse_button_just_pressed(int button) {
  if (button == 3) return s_mouse_wheel_up_just_pressed;
  if (button == 4) return s_mouse_wheel_down_just_pressed;
  int sdl_btn = (button == 0) ? 1 : ((button == 1) ? 3 : ((button == 2) ? 2 : 0));
  if (sdl_btn >= 0 && sdl_btn < 8) {
    return s_mouse_btn_just_pressed[sdl_btn];
  }
  return 0;
}

int linux_input_is_mouse_button_just_released(int button) {
  int sdl_btn = (button == 0) ? 1 : ((button == 1) ? 3 : ((button == 2) ? 2 : 0));
  if (sdl_btn >= 0 && sdl_btn < 8) {
    return s_mouse_btn_just_released[sdl_btn];
  }
  return 0;
}

int linux_input_is_gamepad_select_just_pressed(void) {
  return s_pad_select_just_pressed;
}

int linux_input_is_gamepad_back_just_pressed(void) {
  return s_pad_back_just_pressed;
}

int linux_input_consume_mouse_click(void) {
  if (s_mouse_lmb_click_pending) {
    s_mouse_lmb_click_pending = false;
    return 1;
  }
  return 0;
}

int linux_input_is_mouse_lmb_down(void) {
  return mouse_lmb_down ? 1 : 0;
}

int linux_input_is_mouse_button_down(int button) {
  if (button == 3) return s_mouse_wheel_up_just_pressed;
  if (button == 4) return s_mouse_wheel_down_just_pressed;
  int sdl_btn = (button == 0) ? SDL_BUTTON_LEFT : ((button == 1) ? SDL_BUTTON_RIGHT : ((button == 2) ? SDL_BUTTON_MIDDLE : 0));
  if (sdl_btn >= 0 && sdl_btn < 8) {
    return s_mouse_btn_held[sdl_btn];
  }
  return 0;
}

int linux_input_is_key_down(int oskey) {
  if (oskey >= 0 && oskey < 128) {
    return s_key_held[oskey] ? 1 : 0;
  }
  return 0;
}

uint32_t linux_input_get_mouse_down_time(void) {
  return s_mouse_lmb_down_time;
}
