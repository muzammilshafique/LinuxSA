#include "input_linux.h"
#include "config.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

#ifndef GTASA_INPUT_TEST_CONFIG
Config config;
#endif
void *fake_env;
volatile int jni_quit_requested;
static int native_count, down_calls, up_calls, resume_calls;
static bool connected_slots[4];
static bool held[4][16];
static float axes[4][6];
static bool missing;
static bool s_mock_native_mode = false;
static so_module mock_mod;
static uint32_t mock_keys[128];
static uint8_t mock_pointers[4 * 120];
static float mock_vec_mouse_delta[2];
static const int expected_native_buttons[14] = {
  0, 1, 2, 3, 4, 15, 6, 7, 8, 9, 10, 11, 12, 13
};


static void set_count(void *env, void *obj, int n) {
  (void)env; (void)obj;
  assert(n >= 0 && n <= 4);
  native_count = n;
}
static void connected(void *env, void *obj, int p) {
  (void)env; (void)obj;
  assert(p >= 0 && p < 4 && !connected_slots[p]);
  connected_slots[p] = true;
  native_count++;
}
static void disconnected(void *env, void *obj, int p) {
  (void)env; (void)obj;
  assert(p >= 0 && p < 4 && connected_slots[p]);
  connected_slots[p] = false;
  native_count--;
}
static void resume(void *env, void *obj) {
  (void)env; (void)obj;
  resume_calls++;
}
static void down(void *env, void *obj, int p, int b) {
  (void)env; (void)obj;
  assert(p >= 0 && p < native_count && b >= 0 && b < 16);
  assert(!held[p][b]);
  held[p][b] = true;
  down_calls++;
}
static void up(void *env, void *obj, int p, int b) {
  (void)env; (void)obj;
  assert(p >= 0 && p < native_count && b >= 0 && b < 16);
  assert(held[p][b]);
  held[p][b] = false;
  up_calls++;
}
static void axis(void *env, void *obj, int p, float lx, float ly,
                 float rx, float ry, float lt, float rt) {
  (void)env; (void)obj;
  assert(p >= 0 && p < native_count);
  float values[] = {lx, ly, rx, ry, lt, rt};
  memcpy(axes[p], values, sizeof(values));
}
uintptr_t so_try_find_addr_rx(so_module *module, const char *name) {
  (void)module;
  if (missing) return 0;
  if (s_mock_native_mode) {
    if (strcmp(name, "keys") == 0) return (uintptr_t)mock_keys;
    if (strcmp(name, "pointers") == 0) return (uintptr_t)mock_pointers;
    if (strstr(name, "vecMouseDelta")) return (uintptr_t)mock_vec_mouse_delta;
  }
  if (strstr(name, "GamepadConnected")) return (uintptr_t)connected;
  if (strstr(name, "GamepadDisconnected")) return (uintptr_t)disconnected;
  if (strstr(name, "GamepadResume")) return (uintptr_t)resume;
  if (strstr(name, "CountChanged")) return (uintptr_t)set_count;
  if (strstr(name, "ButtonDown")) return (uintptr_t)down;
  if (strstr(name, "ButtonUp")) return (uintptr_t)up;
  if (strstr(name, "AxesChanged")) return (uintptr_t)axis;
  return 0;
}
static void pump(void) {
  SDL_Event event;
  while (SDL_PollEvent(&event)) linux_input_event(&event);
  linux_input_update();
}
static SDL_JoystickID attach(void) {
  SDL_VirtualJoystickDesc desc;
  SDL_INIT_INTERFACE(&desc);
  desc.type = SDL_JOYSTICK_TYPE_GAMEPAD;
  desc.naxes = SDL_GAMEPAD_AXIS_COUNT;
  desc.nbuttons = SDL_GAMEPAD_BUTTON_COUNT;
  desc.axis_mask = (1u << SDL_GAMEPAD_AXIS_COUNT) - 1;
  desc.button_mask = (1u << SDL_GAMEPAD_BUTTON_COUNT) - 1;
  desc.name = "GTA SDL virtual regression pad";
  SDL_JoystickID id = SDL_AttachVirtualJoystick(&desc);
  assert(id && SDL_IsGamepad(id));
  return id;
}
int main(void) {
#ifdef GTASA_QUIT_CHORD
  config.quit_chord = 1;
#endif
  config.mouse_sensitivity = 1.0f;
  SDL_SetHint(SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS, "1");
  assert(SDL_Init(SDL_INIT_GAMEPAD | SDL_INIT_EVENTS));
  SDL_JoystickID first = attach();
  SDL_Joystick *joystick = SDL_OpenJoystick(first);
  assert(joystick);
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_LEFT_TRIGGER, -32768));
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER, -32768));
  assert(linux_input_init(NULL) == 0);
  jni_quit_requested = 0;
  pump();
  assert(native_count == 1);
  const SDL_GamepadButton map[] = {
    SDL_GAMEPAD_BUTTON_SOUTH, SDL_GAMEPAD_BUTTON_EAST,
    SDL_GAMEPAD_BUTTON_WEST, SDL_GAMEPAD_BUTTON_NORTH,
    SDL_GAMEPAD_BUTTON_START, SDL_GAMEPAD_BUTTON_BACK,
    SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER,
    SDL_GAMEPAD_BUTTON_DPAD_UP, SDL_GAMEPAD_BUTTON_DPAD_DOWN,
    SDL_GAMEPAD_BUTTON_DPAD_LEFT, SDL_GAMEPAD_BUTTON_DPAD_RIGHT,
    SDL_GAMEPAD_BUTTON_LEFT_STICK, SDL_GAMEPAD_BUTTON_RIGHT_STICK
  };
  for (int b = 0; b < 14; b++) {
    assert(SDL_SetJoystickVirtualButton(joystick, map[b], true));
    pump(); assert(held[0][expected_native_buttons[b]]);
    assert(SDL_SetJoystickVirtualButton(joystick, map[b], false));
    pump(); assert(!held[0][expected_native_buttons[b]]);
  }
  assert(down_calls == 14 && up_calls == 14);
  jni_quit_requested = 0;
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_BACK, true));
  pump();
  assert(!jni_quit_requested);
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_START, true));
  pump();
#ifdef GTASA_QUIT_CHORD
  assert(jni_quit_requested);
#else
  assert(!jni_quit_requested);
#endif
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_START, false));
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_BACK, false));
  pump();
  jni_quit_requested = 0;
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_GUIDE, true));
  pump();
  assert(!jni_quit_requested);
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_START, true));
  pump();
#ifdef GTASA_QUIT_CHORD
  assert(jni_quit_requested);
#else
  assert(!jni_quit_requested);
#endif
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_START, false));
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_GUIDE, false));
  pump();
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_LEFTX, -32768));
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_LEFTY, 32767));
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_RIGHTX, 16384));
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_RIGHTY, -16384));
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_LEFT_TRIGGER, -32768));
  assert(SDL_SetJoystickVirtualAxis(joystick, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER, 32767));
  pump();
  assert(axes[0][0] == -1 && axes[0][1] == 1);
  assert(fabsf(axes[0][2] - 0.5f) < 0.001f && axes[0][3] == -0.5f);
  assert(axes[0][4] == 0 && axes[0][5] == 1);
  assert(SDL_SetJoystickVirtualButton(joystick, SDL_GAMEPAD_BUTTON_SOUTH, true));
  pump();
  SDL_Event event = { .type = SDL_EVENT_WINDOW_FOCUS_LOST };
  linux_input_event(&event); pump();
  assert(!held[0][0] && axes[0][0] == 0 && axes[0][5] == 0);
  event.type = SDL_EVENT_WINDOW_FOCUS_GAINED;
  linux_input_event(&event); pump();
  assert(held[0][0] && axes[0][0] == -1);
  assert(resume_calls == 1);
  SDL_JoystickID second = attach();
  SDL_Joystick *other = SDL_OpenJoystick(second);
  assert(other);
  pump(); assert(native_count == 2);
  assert(SDL_SetJoystickVirtualButton(other, SDL_GAMEPAD_BUTTON_EAST, true));
  pump(); assert(held[1][1]);
  assert(SDL_DetachVirtualJoystick(first));
  pump(); assert(native_count == 1 && !held[0][0] && held[0][1] && !held[1][1]);
  assert(SDL_DetachVirtualJoystick(second));
  pump(); assert(native_count == 0 && !held[0][1]);
  SDL_CloseJoystick(joystick);
  SDL_CloseJoystick(other);
  linux_input_shutdown();

  // ==========================================
  // Test native PC keyboard/mouse & touch switching
  // ==========================================
  s_mock_native_mode = true;
  memset(mock_keys, 0, sizeof(mock_keys));
  memset(mock_pointers, 0, sizeof(mock_pointers));
  memset(mock_vec_mouse_delta, 0, sizeof(mock_vec_mouse_delta));

  assert(linux_input_init(&mock_mod) == 0);

  // In native mode without physical controllers, no virtual gamepad 0 is created
  assert(linux_input_is_gamepad_connected(0) == 0);

  // All 100 ButtonContainer keys must initialize to 1 (Idle, NOT 0 = JustReleased)
  for (int k = 0; k < 100; k++) {
    assert(mock_keys[k] == 1);
  }
  assert(((uint32_t *)mock_pointers)[0] == 1);

  // Test scancode <-> oskey mapping
  int w_oskey = linux_input_scancode_to_oskey(SDL_SCANCODE_W);
  assert(w_oskey >= 0);
  assert(linux_input_oskey_to_scancode(w_oskey) == SDL_SCANCODE_W);

  int space_oskey = linux_input_scancode_to_oskey(SDL_SCANCODE_SPACE);
  assert(space_oskey >= 0);
  assert(linux_input_oskey_to_scancode(space_oskey) == SDL_SCANCODE_SPACE);

  // Test Ctrl+Q is disabled by default (ctrl_q_quit == 0), even when quit_chord == 1
  config.ctrl_q_quit = 0;
  jni_quit_requested = 0;
  SDL_Event ctrl_q_ev;
  memset(&ctrl_q_ev, 0, sizeof(ctrl_q_ev));
  ctrl_q_ev.type = SDL_EVENT_KEY_DOWN;
  ctrl_q_ev.key.scancode = SDL_SCANCODE_Q;
  ctrl_q_ev.key.mod = SDL_KMOD_CTRL;
  linux_input_event(&ctrl_q_ev);
  assert(!jni_quit_requested);

  // When ctrl_q_quit == 1, Ctrl+Q triggers clean quit
  config.ctrl_q_quit = 1;
  linux_input_event(&ctrl_q_ev);
  assert(jni_quit_requested == 1);
  jni_quit_requested = 0;
  config.ctrl_q_quit = 0;

  // Test keyboard events updating mock_keys directly
  SDL_Event key_ev;
  memset(&key_ev, 0, sizeof(key_ev));
  key_ev.type = SDL_EVENT_KEY_DOWN;
  key_ev.key.scancode = SDL_SCANCODE_W;
  linux_input_event(&key_ev);
  assert(mock_keys[w_oskey] == 2); // STATE_JUST_PRESSED

  // Key up transitions to RELEASED (0 in Rockstar engine)
  key_ev.type = SDL_EVENT_KEY_UP;
  linux_input_event(&key_ev);
  assert(mock_keys[w_oskey] == 0); // STATE_RELEASED

  // Test pointer lock and mouse motion
  linux_input_set_pointer_lock(0);
  assert(linux_input_is_pointer_locked() == 0);

  SDL_Event motion_ev;
  memset(&motion_ev, 0, sizeof(motion_ev));
  motion_ev.type = SDL_EVENT_MOUSE_MOTION;
  motion_ev.motion.xrel = 20.0f;
  motion_ev.motion.yrel = -10.0f;
  linux_input_event(&motion_ev);
  linux_input_update();
  // While unlocked, vecMouseDelta should remain 0
  assert(mock_vec_mouse_delta[0] == 0.0f && mock_vec_mouse_delta[1] == 0.0f);

  linux_input_set_pointer_lock(1);
  assert(linux_input_is_pointer_locked() == 1);

  linux_input_event(&motion_ev);
  float accum_dx = 0.0f, accum_dy = 0.0f;
  linux_input_get_mouse_delta(&accum_dx, &accum_dy);
  assert(accum_dx != 0.0f && accum_dy != 0.0f);
  float zero_dx = 1.0f, zero_dy = 1.0f;
  linux_input_get_mouse_delta(&zero_dx, &zero_dy);
  assert(zero_dx == 0.0f && zero_dy == 0.0f);

  linux_input_update();
  // While locked, vecMouseDelta is updated with sensitivity scaling
  assert(mock_vec_mouse_delta[0] != 0.0f);
  assert(mock_vec_mouse_delta[1] != 0.0f);

  // Next frame consumes/clears vecMouseDelta
  linux_input_update();
  assert(mock_vec_mouse_delta[0] == 0.0f && mock_vec_mouse_delta[1] == 0.0f);

  // Test mouse button events updating pointers
  SDL_Event btn_ev;
  memset(&btn_ev, 0, sizeof(btn_ev));
  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_DOWN;
  btn_ev.button.button = SDL_BUTTON_LEFT;
  btn_ev.button.x = 640;
  btn_ev.button.y = 360;
  linux_input_event(&btn_ev);
  pump();
  uint32_t *pbtns = (uint32_t *)mock_pointers;
  assert(pbtns[0] == 2); // LMB JUST_PRESSED
  assert(linux_input_is_mouse_lmb_down() == 1);

  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_UP;
  linux_input_event(&btn_ev);
  pump();
  assert(pbtns[0] == 0); // LMB RELEASED
  assert(linux_input_is_mouse_lmb_down() == 0);
  assert(linux_input_consume_mouse_click() == 0); // No menu click while locked

  // Test menu mouse click when pointer is unlocked (including repeated OS_PointerLock(0) calls!)
  linux_input_set_pointer_lock(0);
  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_DOWN;
  btn_ev.button.button = SDL_BUTTON_LEFT;
  btn_ev.button.x = 320;
  btn_ev.button.y = 240;
  linux_input_event(&btn_ev);
  // Repeated OS_PointerLock(0) in menus must NOT wipe out an active click
  linux_input_set_pointer_lock(0);
  pump();
  assert(linux_input_is_mouse_lmb_down() == 1);
  assert(((uint32_t *)mock_pointers)[0] == 2);
  assert(*(int32_t *)(mock_pointers + 0x0c) == 320);
  assert(*(int32_t *)(mock_pointers + 0x10) == 240);
  assert(*(int32_t *)(mock_pointers + 0x18) == 320);
  assert(*(int32_t *)(mock_pointers + 0x1c) == 240);

  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_UP;
  linux_input_event(&btn_ev);
  pump();
  assert(linux_input_is_mouse_lmb_down() == 0);
  assert(linux_input_is_mouse_button_down(0) == 0);
  assert(linux_input_consume_mouse_click() == 1);
  assert(linux_input_consume_mouse_click() == 0); // Consumed only once

  // Test engine flush path (simulating LIB_InputUpdate_Hook timing):
  // Same-frame fast tap delivers JustPressed (2) on frame N, JustReleased (0) on frame N+1
  linux_input_flush_to_engine();
  key_ev.type = SDL_EVENT_KEY_DOWN;
  key_ev.key.scancode = SDL_SCANCODE_F;
  key_ev.key.repeat = false;
  linux_input_event(&key_ev);
  key_ev.type = SDL_EVENT_KEY_UP;
  linux_input_event(&key_ev);
  int f_oskey = linux_input_scancode_to_oskey(SDL_SCANCODE_F);
  linux_input_flush_to_engine();
  assert(mock_keys[f_oskey] == 2);
  mock_keys[f_oskey] = 3; // Simulate ButtonContainer::Update() aging 2->3
  linux_input_flush_to_engine();
  assert(mock_keys[f_oskey] == 0);

  // Locked flush must pin BOTH active (+0x0c) and staged (+0x18) coords to screen center (zero camera spin!)
  linux_input_set_pointer_lock(1);
  linux_input_flush_to_engine();
  assert(*(int32_t *)(mock_pointers + 0x0c) == 640);
  assert(*(int32_t *)(mock_pointers + 0x10) == 360);
  assert(*(int32_t *)(mock_pointers + 0x18) == 640);
  assert(*(int32_t *)(mock_pointers + 0x1c) == 360);
  linux_input_set_pointer_lock(0);

  // Cutscene skip clear/held & explicit fresh-edge helpers
  linux_input_clear_pending_skip();
  assert(linux_input_consume_cutscene_skip_edge() == 0);
  // Mouse clicks must NOT trigger cutscene skip edge
  btn_ev.button.button = SDL_BUTTON_LEFT;
  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_DOWN;
  linux_input_event(&btn_ev);
  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_UP;
  linux_input_event(&btn_ev);
  assert(linux_input_consume_cutscene_skip_edge() == 0);
  // Fresh Space key-down DOES set cutscene skip edge (and is consumed once)
  key_ev.type = SDL_EVENT_KEY_DOWN;
  key_ev.key.scancode = SDL_SCANCODE_SPACE;
  key_ev.key.repeat = false;
  linux_input_event(&key_ev);
  assert(linux_input_any_skip_key_held() == 1);
  assert(linux_input_consume_cutscene_skip_edge() == 1);
  assert(linux_input_consume_cutscene_skip_edge() == 0);
  // Key repeat must NOT re-trigger cutscene skip edge
  key_ev.key.repeat = true;
  linux_input_event(&key_ev);
  assert(linux_input_consume_cutscene_skip_edge() == 0);
  key_ev.key.repeat = false;
  linux_input_clear_pending_skip();
  assert(mock_keys[68] == 3);
  key_ev.type = SDL_EVENT_KEY_UP;
  linux_input_event(&key_ev);
  assert(linux_input_any_skip_key_held() == 0);

  // Test RMB button down
  btn_ev.button.button = SDL_BUTTON_RIGHT;
  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_DOWN;
  linux_input_event(&btn_ev);
  pump();
  assert(linux_input_is_mouse_button_down(1) == 1);
  assert(linux_input_is_mouse_button_recently_pressed(1, 500) == 1);
  linux_input_consume_mouse_button_pressed(1);
  assert(linux_input_is_mouse_button_recently_pressed(1, 500) == 0);

  btn_ev.type = SDL_EVENT_MOUSE_BUTTON_UP;
  linux_input_event(&btn_ev);
  pump();
  assert(linux_input_is_mouse_button_down(1) == 0);
  assert(linux_input_is_mouse_button_recently_released(1, 500) == 1);
  linux_input_consume_mouse_button_released(1);
  assert(linux_input_is_mouse_button_recently_released(1, 500) == 0);

  // Test touch controls auto-hiding state machine
  config.mobile_widgets = 0;
  config.touch_controls_auto = 1;
  config.touch_controls_timeout = 2;

  // After physical keyboard/mouse input, touch controls should be hidden
  assert(linux_input_should_draw_touch_controls() == 0);

  // Touch event activates touch controls
  SDL_Event touch_ev;
  memset(&touch_ev, 0, sizeof(touch_ev));
  touch_ev.type = SDL_EVENT_FINGER_DOWN;
  touch_ev.tfinger.x = 0.5f;
  touch_ev.tfinger.y = 0.5f;
  touch_ev.tfinger.fingerID = 0;
  linux_input_event(&touch_ev);
  assert(linux_input_should_draw_touch_controls() == 1);

  // Physical input hides touch controls again
  memset(&key_ev, 0, sizeof(key_ev));
  key_ev.type = SDL_EVENT_KEY_DOWN;
  key_ev.key.down = true;
  key_ev.key.scancode = SDL_SCANCODE_SPACE;
  linux_input_event(&key_ev);
  assert(linux_input_should_draw_touch_controls() == 0);
  assert(linux_input_is_skip_requested() == 1);
  assert(linux_input_is_key_down(68) == 1);
  assert(linux_input_is_key_recently_pressed(68, 500) == 1);
  linux_input_consume_key_pressed(68);
  assert(linux_input_is_key_recently_pressed(68, 500) == 0);

  key_ev.type = SDL_EVENT_KEY_UP;
  linux_input_event(&key_ev);
  assert(linux_input_is_key_recently_released(68, 500) == 1);
  linux_input_consume_key_released(68);
  assert(linux_input_is_key_recently_released(68, 500) == 0);

  // Mobile widgets override forces them visible
  config.mobile_widgets = 1;
  assert(linux_input_should_draw_touch_controls() == 1);

  linux_input_shutdown();
  s_mock_native_mode = false;

  missing = true;
  assert(linux_input_init(NULL) == -1);
  linux_input_shutdown();
  SDL_Quit();
  puts("input regression: PASS (v2.11.311 per-pad ABI, native keyboard/mouse, pointer lock, touch auto-hide, missing ABI)");
  return 0;
}
