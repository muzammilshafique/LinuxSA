#include "controls.h"
#include "config.h"
#include "hydra_vtol.h"
#include "aircraft_cam.h"
#include "bike_pedal.h"
#include "ped_walk.h"
#include <SDL3/SDL.h>
#include <assert.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

/* Minimal host stubs so source/platform/controls.c can be tested standalone. */
int debugPrintf(const char *text, ...) {
  (void)text;
  return 0;
}

int get_game_path(char *out, size_t size, const char *rel_filename) {
  if (!out || size == 0 || !rel_filename) return -1;
  snprintf(out, size, "%s", rel_filename);
  return 0;
}

uintptr_t so_try_find_addr_rx(so_module *mod, const char *symbol) {
  (void)mod;
  (void)symbol;
  return 0;
}

void hook_arm64(uintptr_t addr, uintptr_t dst) {
  (void)addr;
  (void)dst;
}

int linux_input_scancode_to_oskey(SDL_Scancode sc) {
  (void)sc;
  return -1;
}

int linux_input_oskey_to_scancode(int oskey) {
  switch (oskey) {
    case 79: return SDL_SCANCODE_UP;
    case 80: return SDL_SCANCODE_DOWN;
    case 81: return SDL_SCANCODE_LEFT;
    case 82: return SDL_SCANCODE_RIGHT;
    case 29: return SDL_SCANCODE_W;
    case 43: return SDL_SCANCODE_S;
    case 42: return SDL_SCANCODE_A;
    case 44: return SDL_SCANCODE_D;
    default: return -1;
  }
}

uintptr_t arm64_tcg_create_host_thunk(uintptr_t host_func, const char *name) {
  (void)host_func;
  (void)name;
  return 0;
}

uint64_t arm64_tcg_call(uintptr_t func_addr, int num_args, ...) {
  (void)func_addr;
  (void)num_args;
  return 0;
}

int main(void) {
  const char *empty_conf = "test_controls_missing.txt";
  const char *out_conf = "test_controls_out.txt";
  remove(empty_conf);
  remove(out_conf);

  /* Loading a nonexistent file falls back to overhauled PlayStation-style defaults. */
  controls_load(empty_conf);
  assert(controls_get_mapping(1)   == 69); /* ATTACK -> R2 */
  assert(controls_get_mapping(36)  == 68); /* TARGETING -> L2 */
  assert(controls_get_mapping(8)   == 69); /* ACCELERATE -> R2 */
  assert(controls_get_mapping(6)   == 68); /* BRAKE -> L2 */
  assert(controls_get_mapping(7)   == 0);  /* HANDBRAKE -> CROSS */
  assert(controls_get_mapping(9)   == 15); /* CAMERA_CLOSER -> SELECT */
  assert(controls_get_mapping(10)  == 15); /* CAMERA_FARTHER -> SELECT */
  assert(controls_get_mapping(12)  == 10); /* RADIO_PREV -> DPAD_LEFT */
  assert(controls_get_mapping(13)  == 11); /* RADIO_NEXT -> DPAD_RIGHT */
  assert(controls_get_mapping(14)  == 1);  /* VITAL_STATS -> CIRCLE */
  assert(controls_get_mapping(16)  == 10); /* PREV_WEAPON -> DPAD_LEFT */
  assert(controls_get_mapping(15)  == 11); /* NEXT_WEAPON -> DPAD_RIGHT */
  assert(controls_get_mapping(19)  == 6);  /* VEHICLE_LOOK_LEFT -> L1 */
  assert(controls_get_mapping(20)  == 7);  /* VEHICLE_LOOK_RIGHT -> R1 */
  assert(controls_get_mapping(21)  == REMAP_UNUSED); /* VEHICLE_LOOK_BEHIND -> BUTTON_UNUSED */
  assert(controls_get_mapping(34)  == 8);  /* WEAPON_ZOOM_IN -> DPAD_UP */
  assert(controls_get_mapping(35)  == 9);  /* WEAPON_ZOOM_OUT -> DPAD_DOWN */
  assert(controls_get_mapping(37)  == 1);  /* VEHICLE_BOMB -> CIRCLE */
  assert(controls_get_mapping(42)  == 8);  /* CONVERSATION_YES -> DPAD_UP */
  assert(controls_get_mapping(43)  == 9);  /* CONVERSATION_NO -> DPAD_DOWN */
  assert(controls_get_mapping(88)  == 2);  /* FLIGHT_PRIMARY_ATTACK -> SQUARE */
  assert(controls_get_mapping(89)  == 1);  /* FLIGHT_SECONDARY_ATTACK -> CIRCLE */
  assert(controls_get_mapping(95)  == 6);  /* BUNNY_HOP -> L1 */
  assert(controls_get_mapping(102) == 12); /* TOGGLE_LANDING_GEAR -> L3 */
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL)      == 13); /* R3 */
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_UP)   == 8);  /* DPAD_UP */
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_DOWN) == 9);  /* DPAD_DOWN */
  assert(controls_get_mapping(MAPPING_CUSTOM_VEHICLE_FIRE)    == 1);  /* CIRCLE */
  assert(controls_get_mapping(MAPPING_CUSTOM_BIKE_PEDAL)      == 0);  /* CROSS */
  assert(controls_get_kb_extra_scancode(KB_EXTRA_WALK)              == SDL_SCANCODE_LALT);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_TOGGLE) == SDL_SCANCODE_LALT);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_UP)     == SDL_SCANCODE_KP_8);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_DOWN)   == SDL_SCANCODE_KP_2);

  /* Roundtrip via controls_write -> controls_load preserves all defaults, SELECT=15 & KB extras. */
  controls_write(out_conf);
  controls_load(out_conf);
  assert(controls_get_mapping(9)   == 15);
  assert(controls_get_mapping(102) == 12);
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL)      == 13);
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_UP)   == 8);
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_DOWN) == 9);
  assert(controls_get_mapping(MAPPING_CUSTOM_VEHICLE_FIRE)    == 1);
  assert(controls_get_mapping(MAPPING_CUSTOM_BIKE_PEDAL)      == 0);
  assert(controls_get_mapping(21)  == REMAP_UNUSED);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_WALK)              == SDL_SCANCODE_LALT);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_TOGGLE) == SDL_SCANCODE_LALT);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_UP)     == SDL_SCANCODE_KP_8);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_DOWN)   == SDL_SCANCODE_KP_2);

  /* Custom user edits via controls.txt override defaults including virtual actions, aliases & KB extras. */
  FILE *f = fopen(out_conf, "w");
  assert(f != NULL);
  fputs(
    "MAPPING_CAMERA_CLOSER = BUTTON_BACK\n"
    "MAPPING_HYDRA_VTOL DPAD_UP # Inline comment\n"
    "MAPPING_HYDRA_VTOL_UP BUTTON_R1\n"
    "MAPPING_HYDRA_VTOL_DOWN BUTTON_L1\n"
    "MAPPING_VEHICLE_FIRE = BUTTON_R1\n"
    "MAPPING_BIKE_PEDAL = BUTTON_R2\n"
    "MAPPING_CONVERSATION_YES BUTTON_TRIANGLE\n"
    "MAPPING_CONVERSATION_NO BUTTON_UNUSED\n"
    "MAPPING_TOGGLE_LANDING_GEAR BUTTON_LS\n"
    "KEY_WALK = Left Ctrl # Slow walk remap\n"
    "KEY_HYDRA_VTOL_TOGGLE RAlt\n"
    "KEY_HYDRA_VTOL_UP Num 9\n"
    "KEY_HYDRA_VTOL_DOWN = KEY_UNUSED\n",
    f);
  fclose(f);

  controls_load(out_conf);
  assert(controls_get_mapping(9)   == 15); /* BUTTON_BACK == 15 */
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL)      == 8);  /* DPAD_UP */
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_UP)   == 7);  /* R1 */
  assert(controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_DOWN) == 6);  /* L1 */
  assert(controls_get_mapping(MAPPING_CUSTOM_VEHICLE_FIRE)    == 7);  /* R1 */
  assert(controls_get_mapping(MAPPING_CUSTOM_BIKE_PEDAL)      == 69); /* R2 */
  assert(controls_get_kb_extra_scancode(KB_EXTRA_WALK)              == SDL_SCANCODE_LCTRL);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_TOGGLE) == SDL_SCANCODE_RALT);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_UP)     == SDL_SCANCODE_KP_9);
  assert(controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_DOWN)   == REMAP_UNUSED);
  assert(controls_get_mapping(42)  == 3);  /* TRIANGLE */
  assert(controls_get_mapping(43)  == REMAP_UNUSED);
  assert(controls_get_mapping(102) == 12); /* BUTTON_LS */

  remove(out_conf);

  /* --- Manual Hydra VTOL state machine tests (KB + Gamepad only; Touch untouched) --- */
  {
    HydraVtolState st;
    memset(&st, 0, sizeof(st));
    HydraVtolInput in;
    memset(&in, 0, sizeof(in));
    in.limit = 5000;
    in.rate = 25.0f;
    in.timestep = 2.0f; /* 50 units/frame */

    uint16_t angle = 5000;
    int32_t hint = 0;

    /* 1. Touch mode must be a pure no-op (stock mobile auto-VTOL stays active). */
    in.input_type = HYDRA_INPUT_TOUCH;
    in.fly_hold = true;
    in.toggle_down = true;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == false);
    assert(angle == 5000);

    /* 2. Keyboard hold Num 8 / 8 tilts smoothly toward Jet (0) and stops on release (STOL). */
    memset(&in, 0, sizeof(in));
    in.input_type = HYDRA_INPUT_KEYBOARD;
    in.limit = 5000;
    in.rate = 25.0f;
    in.timestep = 2.0f;
    in.fly_hold = true;
    for (int i = 0; i < 50; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 2500);
    assert(hint == -1);

    /* Releasing Num 8 / 8 holds exact STOL angle with zero drift. */
    in.fly_hold = false;
    for (int i = 0; i < 10; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 2500);

    /* Holding Num 2 / 9 tilts toward Hover (5000) and stops on release. */
    in.hover_hold = true;
    for (int i = 0; i < 20; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 3500);
    in.hover_hold = false;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(angle == 3500);

    /* 3. Keyboard LAlt / RMB tap latches full transition to 0; holding doesn't re-trigger. */
    in.toggle_down = true;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(angle == 3450);
    assert(st.latched_dir == -1);
    for (int i = 0; i < 10; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 2950); /* still moving smoothly toward 0 while toggle remains held */
    in.toggle_down = false;

    /* Pressing hover_hold mid-latch cancels the latch immediately. */
    in.hover_hold = true;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(st.latched_dir == 0);
    assert(angle == 3000);
    in.hover_hold = false;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(angle == 3000);

    /* 4. Switching seamlessly to Gamepad preserves angle without snapping or false edge. */
    in.input_type = HYDRA_INPUT_GAMEPAD;
    in.toggle_down = true; /* already held on mode switch -> must NOT trigger */
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(angle == 3000);
    assert(st.latched_dir == 0);

    /* Release R3, then tap R3 -> latches 3000 -> 0 cleanly. */
    in.toggle_down = false;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(angle == 3000);
    in.toggle_down = true;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(st.latched_dir == -1);
    assert(angle == 2950);
    /* Release R3 on next frame (latch continues moving toward 0: 2950 -> 2900). */
    in.toggle_down = false;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(st.latched_dir == -1);
    assert(angle == 2900);

    /* Second R3 tap mid-transition reverses cleanly toward 5000 (2900 -> 2950). */
    in.toggle_down = true;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(st.latched_dir == 1);
    assert(angle == 2950);
    in.toggle_down = false;
    for (int i = 0; i < 60; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 5000);
    assert(st.latched_dir == 0);

    /* 4b. Gamepad DPAD_UP (fly_hold) & DPAD_DOWN (hover_hold) give smooth 3-state/STOL
     * thruster positioning just like keyboard Num 8 / 9, holding exact angle on release. */
    in.fly_hold = true;
    for (int i = 0; i < 50; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 2500); /* intermediate STOL state */
    assert(hint == -1);
    in.fly_hold = false;
    for (int i = 0; i < 5; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 2500); /* holds STOL angle cleanly on release */

    in.hover_hold = true;
    for (int i = 0; i < 20; i++) {
      assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 3500); /* tilted back toward hover */
    in.hover_hold = false;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(angle == 3500);

    /* Holding DPAD_UP cancels an active R3 toggle latch cleanly. */
    in.toggle_down = true;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(st.latched_dir == -1);
    in.toggle_down = false;
    in.hover_hold = true;
    assert(hydra_vtol_step(&st, 0x1000, angle, &in, &angle, &hint) == true);
    assert(st.latched_dir == 0);
    assert(angle == 3500);
    in.hover_hold = false;

    /* 5. High-FPS / slow-motion sub-integer accumulation (step = 0.4/frame) never stalls. */
    in.input_type = HYDRA_INPUT_KEYBOARD;
    in.rate = 25.0f;
    in.timestep = 0.016f; /* step = 0.4 units/frame */
    in.fly_hold = true;
    in.toggle_down = false;
    angle = 5000;
    for (int i = 0; i < 10; i++) {
      assert(hydra_vtol_step(&st, 0x2000, angle, &in, &angle, &hint) == true);
    }
    assert(angle == 4996);
  }

  /* --- Smooth aircraft camera free-look & active heading auto-follow tests --- */
  {
    AircraftCamState ac;
    memset(&ac, 0, sizeof(ac));
    AircraftCamOutput out;
    const float north_alpha = -AIRCRAFT_CAM_HALF_PI; /* heading = 0 -> fwd=(0,1,0) */

    /* 1. Idle straight flight: auto_blend = 1.0, zero follow drift when aligned,
     *    and first frame on a new aircraft requests Mouse target resync. */
    aircraft_cam_step(&ac, 0x3000, false, false, false, 0.0f, 0.0f, 1.0f,
                      north_alpha, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.8f, 0.0f, &out);
    assert(out.auto_blend == 1.0f);
    assert(out.sync_mouse_targets == true);
    assert(fabsf(out.follow_yaw_step) < 1e-5f);
    assert(out.pad_yaw_step == 0.0f);
    assert(out.pad_pitch_step == 0.0f);

    /* 2. Active Gamepad right-stick orbit: auto_blend & follow_yaw_step drop to 0
     *    immediately and smoothed angular velocity ramps up monotonically. */
    float prev_step = 0.0f;
    for (int i = 0; i < 6; i++) {
      aircraft_cam_step(&ac, 0x3000, false, false, false, 0.04f, -0.02f, 1.0f,
                        north_alpha + 0.5f, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.8f, 0.0f, &out);
      assert(out.auto_blend == 0.0f);
      assert(out.follow_yaw_step == 0.0f);
      assert(out.pad_yaw_step > prev_step);
      assert(out.pad_yaw_step <= 0.04f * AIRCRAFT_CAM_PAD_GAIN + 1e-4f);
      assert(out.pad_pitch_step < 0.0f);
      prev_step = out.pad_yaw_step;
    }

    /* 3. Releasing stick: velocity eases smoothly to 0, auto_blend stays 0
     *    for the hold period, then ramps smoothly from 0 -> 1 over the tail. */
    for (int i = 0; i < 19; i++) {
      aircraft_cam_step(&ac, 0x3000, false, false, false, 0.0f, 0.0f, 1.0f,
                        north_alpha + 0.5f, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.8f, 0.0f, &out);
      assert(out.auto_blend == 0.0f);
      assert(out.follow_yaw_step == 0.0f);
    }
    assert(fabsf(out.pad_yaw_step) < 1e-4f);

    float prev_blend = 0.0f;
    for (int i = 0; i < 16; i++) {
      aircraft_cam_step(&ac, 0x3000, false, false, false, 0.0f, 0.0f, 1.0f,
                        north_alpha + 0.5f, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.8f, 0.0f, &out);
      assert(out.auto_blend >= prev_blend);
      prev_blend = out.auto_blend;
    }
    assert(out.auto_blend == 1.0f);
    assert(out.follow_yaw_step < -0.01f); /* actively pulling back toward north_alpha */

    /* 4. Mouse mode switch syncs targets; moving mouse suppresses follow completely. */
    aircraft_cam_step(&ac, 0x3000, true, false, false, 0.05f, 0.0f, 0.833f,
                      north_alpha + 0.5f, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.8f, 0.0f, &out);
    assert(out.sync_mouse_targets == true);
    assert(out.auto_blend == 0.0f);
    assert(out.follow_yaw_step == 0.0f);
    assert(out.pad_yaw_step == 0.0f);
    assert(out.pad_pitch_step == 0.0f);

    /* 5. Look-behind / camera reset immediately restores auto_blend = 1.0 & syncs targets. */
    aircraft_cam_step(&ac, 0x3000, false, false, true, 0.05f, 0.0f, 1.0f,
                      north_alpha, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.8f, 0.0f, &out);
    assert(out.auto_blend == 1.0f);
    assert(out.sync_mouse_targets == true);
    assert(out.follow_yaw_step == 0.0f);
    assert(out.pad_yaw_step == 0.0f);

    /* 6. Plane banked 90-degree turn (45 deg/s for 2s at 60fps): camera tracks
     *    tightly behind the plane (< 15 deg lag) in BOTH Mouse and Gamepad modes. */
    for (int mode = 0; mode < 2; mode++) {
      bool is_mouse = (mode == 1);
      memset(&ac, 0, sizeof(ac));
      float dt = 50.0f / 60.0f;
      float dt_sec = floorf(dt / 50.0f * 1000.0f) / 1000.0f;
      float heading = 0.0f;
      float alpha = aircraft_cam_wrap_pi(heading - AIRCRAFT_CAM_HALF_PI);
      float target_alpha = alpha;
      for (int f = 0; f < 120; f++) {
        heading = aircraft_cam_wrap_pi(heading + (45.0f * AIRCRAFT_CAM_PI / 180.0f) / 60.0f);
        float fx = -sinf(heading), fy = cosf(heading);
        float ref_a = is_mouse ? target_alpha : alpha;
        aircraft_cam_step(&ac, 0x3100 + (uint64_t)mode, is_mouse, false, false,
                          0.0f, 0.0f, dt, ref_a, fx, fy, 0.0f, 1.0f,
                          fx * 0.6f, fy * 0.6f, 0.0f, &out);
        if (is_mouse) {
          target_alpha = aircraft_cam_wrap_pi(target_alpha + out.follow_yaw_step);
          float d = aircraft_cam_wrap_pi(target_alpha - alpha);
          float k = dt_sec * 12.5f;
          if (k > 1.0f) k = 1.0f;
          alpha = aircraft_cam_wrap_pi(alpha + d * k);
        } else {
          alpha = aircraft_cam_wrap_pi(alpha + out.follow_yaw_step + out.pad_yaw_step);
        }
      }
      float lag_deg = fabsf(aircraft_cam_wrap_pi((heading - AIRCRAFT_CAM_HALF_PI) - alpha)) *
                      180.0f / AIRCRAFT_CAM_PI;
      assert(lag_deg < 15.0f);
    }

    /* 7. Reversing on runway does not whip camera 180 deg backward. */
    memset(&ac, 0, sizeof(ac));
    aircraft_cam_step(&ac, 0x3200, true, false, false, 0.0f, 0.0f, 1.0f,
                      north_alpha, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, -0.2f, 0.0f, &out);
    assert(fabsf(out.follow_yaw_step) < 1e-4f);

    /* 8. Vertical loop apex (zero horizontal speed & vertical nose) freezes yaw cleanly. */
    memset(&ac, 0, sizeof(ac));
    aircraft_cam_step(&ac, 0x3300, true, false, false, 0.0f, 0.0f, 1.0f,
                      north_alpha + 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.7f, &out);
    assert(fabsf(out.follow_yaw_step) < 1e-5f);
  }

  /* --- Phase 6: Bicycle tap-to-sprint & handbrake conflict tests --- */
  {
    BikePedalState bp;
    memset(&bp, 0, sizeof(bp));

    /* 1. Touch mode must be a no-op (stock mobile auto-sprint untouched). */
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_TOUCH, true) == false);
    assert(bp.initialized == false);
    assert(bp.down == false && bp.just_down == false);

    /* 2. Mounting a bike while holding W adopts held state without false tap. */
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_KEYBOARD, true) == true);
    assert(bp.down == true && bp.just_down == false);

    /* Release -> press produces exactly one rising-edge tap frame. */
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_KEYBOARD, false) == true);
    assert(bp.down == false && bp.just_down == false);
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_KEYBOARD, true) == true);
    assert(bp.down == true && bp.just_down == true);
    /* Holding W on subsequent frames keeps down=true without re-firing just_down. */
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_KEYBOARD, true) == true);
    assert(bp.down == true && bp.just_down == false);

    /* 3. Switching to Gamepad resets edge cleanly without spurious tap. */
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_GAMEPAD, true) == true);
    assert(bp.down == true && bp.just_down == false);
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_GAMEPAD, false) == true);
    assert(bike_pedal_step(&bp, 0x4000, BIKE_INPUT_GAMEPAD, true) == true);
    assert(bp.down == true && bp.just_down == true);

    /* 4. Handbrake suppression only triggers on Gamepad + bicycle + shared button. */
    assert(bike_pedal_suppress_handbrake(BIKE_INPUT_GAMEPAD, true, 0, 0) == true);
    assert(bike_pedal_suppress_handbrake(BIKE_INPUT_GAMEPAD, false, 0, 0) == false);
    assert(bike_pedal_suppress_handbrake(BIKE_INPUT_KEYBOARD, true, 0, 0) == false);
    assert(bike_pedal_suppress_handbrake(BIKE_INPUT_TOUCH, true, 0, 0) == false);
    assert(bike_pedal_suppress_handbrake(BIKE_INPUT_GAMEPAD, true, 69, 0) == false);
    assert(bike_pedal_suppress_handbrake(BIKE_INPUT_GAMEPAD, true, REMAP_UNUSED, 0) == false);
  }

  /* --- Phase 7: Keyboard slow walk (Alt + WASD) vector scaling tests --- */
  {
    int16_t sx = 0, sy = 0;

    /* Normal WASD (Alt not held): untouched +/-128. */
    ped_walk_apply_slow(0.0f, -128.0f, false, &sx, &sy);
    assert(sx == 0 && sy == -128);
    ped_walk_apply_slow(128.0f, -128.0f, false, &sx, &sy);
    assert(sx == 128 && sy == -128);

    /* Alt + W/S/A/D cardinal: exact +/-60 (moveBlendRatio == 1.0f = PEDMOVE_WALK). */
    ped_walk_apply_slow(0.0f, -128.0f, true, &sx, &sy);
    assert(sx == 0 && sy == -60);
    ped_walk_apply_slow(128.0f, 0.0f, true, &sx, &sy);
    assert(sx == 60 && sy == 0);

    /* Alt + W + D diagonal: normalized so hypot <= 60 (pure walk, never jogs). */
    ped_walk_apply_slow(128.0f, -128.0f, true, &sx, &sy);
    assert(sx == 42 && sy == -42);
    assert(sqrtf((float)(sx * sx + sy * sy)) <= PED_WALK_SLOW_MAX_MAG + 0.01f);

    /* Idle & sub-threshold analog inputs stay unchanged. */
    ped_walk_apply_slow(0.0f, 0.0f, true, &sx, &sy);
    assert(sx == 0 && sy == 0);
    ped_walk_apply_slow(30.0f, -20.0f, true, &sx, &sy);
    assert(sx == 30 && sy == -20);
  }

  /* --- Regression test: controls_sync_from_keyboard must keep primary bindings --- */
  {
    /* Fake CHIDKeyboard layout: +12 = count, +16 = array of 20-byte entries
     * { int32 key, int32 action, uint8 neg (+3 pad), int32 mouseBtn, int32 pad }. */
    struct {
      int32_t key;
      int32_t action;
      uint8_t neg;
      uint8_t pad[3];
      int32_t mouse_btn;
      int32_t extra;
    } entries[8] = {
      { 79, 61, 0, {0}, -1, 0 }, /* Up -> MENU_UP (primary) */
      { 29, 61, 0, {0}, -1, 0 }, /* W  -> MENU_UP (secondary) */
      { 80, 60, 0, {0}, -1, 0 }, /* Down -> MENU_DOWN (primary) */
      { 43, 60, 0, {0}, -1, 0 }, /* S    -> MENU_DOWN (secondary) */
      { 81, 62, 0, {0}, -1, 0 }, /* Left -> MENU_LEFT (primary) */
      { 42, 62, 0, {0}, -1, 0 }, /* A    -> MENU_LEFT (secondary) */
      { 82, 63, 0, {0}, -1, 0 }, /* Right -> MENU_RIGHT (primary) */
      { 44, 63, 0, {0}, -1, 0 }, /* D     -> MENU_RIGHT (secondary) */
    };
    struct {
      char pad[12];
      int32_t count;
      void *arr;
    } fake_kb;
    memset(&fake_kb, 0, sizeof(fake_kb));
    fake_kb.count = 8;
    fake_kb.arr = entries;

    read_config("nonexistent_settings_for_sync_test.conf");
    assert(config.bindings.scancode[CONFIG_BIND_MENU_UP] == SDL_SCANCODE_UP);
    assert(config.bindings.scancode[CONFIG_BIND_MENU_DOWN] == SDL_SCANCODE_DOWN);
    assert(config.bindings.scancode[CONFIG_BIND_MENU_LEFT] == SDL_SCANCODE_LEFT);
    assert(config.bindings.scancode[CONFIG_BIND_MENU_RIGHT] == SDL_SCANCODE_RIGHT);

    controls_sync_from_keyboard(&fake_kb);
    /* Secondary WASD entries must NOT overwrite primary Arrow Keys! */
    assert(config.bindings.scancode[CONFIG_BIND_MENU_UP] == SDL_SCANCODE_UP);
    assert(config.bindings.scancode[CONFIG_BIND_MENU_DOWN] == SDL_SCANCODE_DOWN);
    assert(config.bindings.scancode[CONFIG_BIND_MENU_LEFT] == SDL_SCANCODE_LEFT);
    assert(config.bindings.scancode[CONFIG_BIND_MENU_RIGHT] == SDL_SCANCODE_RIGHT);
  }

  puts("controls_test: PASS (defaults, SELECT=15, custom actions, roundtrip, manual Hydra VTOL, aircraft cam, bike pedal, slow walk, kb sync)");
  return 0;
}

