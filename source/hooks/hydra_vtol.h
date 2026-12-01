#ifndef GTASA_HYDRA_VTOL_H
#define GTASA_HYDRA_VTOL_H

#include <stdbool.h>
#include <stdint.h>

/* CHID::GetInputType() values in libGame.so */
#define HYDRA_INPUT_TOUCH    0
#define HYDRA_INPUT_GAMEPAD  1
#define HYDRA_INPUT_KEYBOARD 2

typedef struct {
  uint64_t last_plane;
  int last_input_type;
  int latched_dir;   /* -1 = transitioning to Jet (0), +1 = Hover (limit), 0 = hold */
  bool prev_toggle;  /* previous frame toggle button state for edge detection */
  float angle_acc;   /* sub-integer nozzle angle accumulator for high-FPS / slow-mo */
} HydraVtolState;

typedef struct {
  int input_type;    /* HYDRA_INPUT_TOUCH / HYDRA_INPUT_GAMEPAD / HYDRA_INPUT_KEYBOARD */
  bool fly_hold;     /* KB Num 8 / 8 or Gamepad DPAD_UP: tilt nozzles toward Forward Jet (0) */
  bool hover_hold;   /* KB Num 2 / 9 or Gamepad DPAD_DOWN: tilt nozzles toward Vertical Hover (limit) */
  bool toggle_down;  /* Keyboard LAlt / RMB or Gamepad R3 currently held */
  int32_t limit;     /* HARRIER_NOZZLE_ROTATE_LIMIT (5000) */
  float rate;        /* HARRIER_NOZZLE_ROTATERATE (25.0f) */
  float timestep;    /* CTimer::ms_fTimeStep */
} HydraVtolInput;

/* Advance manual Hydra VTOL nozzle angle for Keyboard and Gamepad modes.
 * Returns false in Touch mode (input_type == 0) so stock mobile auto-VTOL stays intact. */
static inline bool hydra_vtol_step(HydraVtolState *st, uint64_t plane_ptr,
                                   uint16_t cur_angle, const HydraVtolInput *in,
                                   uint16_t *out_angle, int32_t *out_dir_hint) {
  if (!st || !in || !plane_ptr) {
    if (out_angle) *out_angle = cur_angle;
    return false;
  }

  if (in->input_type == HYDRA_INPUT_TOUCH) {
    st->last_input_type = HYDRA_INPUT_TOUCH;
    st->latched_dir = 0;
    st->prev_toggle = false;
    st->angle_acc = (float)cur_angle;
    if (out_angle) *out_angle = cur_angle;
    return false;
  }

  int32_t limit = (in->limit > 0) ? in->limit : 5000;
  float rate = (in->rate > 0.0f) ? in->rate : 25.0f;
  float ts = (in->timestep > 0.0f && in->timestep < 10.0f) ? in->timestep : 1.0f;

  if (plane_ptr != st->last_plane || in->input_type != st->last_input_type) {
    st->last_plane = plane_ptr;
    st->last_input_type = in->input_type;
    st->latched_dir = 0;
    st->prev_toggle = in->toggle_down;
    st->angle_acc = (float)cur_angle;
  } else {
    int32_t acc_i = (int32_t)(st->angle_acc + 0.5f);
    if (acc_i < 0) acc_i = 0;
    if (acc_i > limit) acc_i = limit;
    if ((uint16_t)acc_i != cur_angle) {
      st->angle_acc = (float)cur_angle;
    }
  }

  bool toggle_edge = in->toggle_down && !st->prev_toggle;
  st->prev_toggle = in->toggle_down;

  int move_dir = 0;
  if ((in->input_type == HYDRA_INPUT_KEYBOARD || in->input_type == HYDRA_INPUT_GAMEPAD) &&
      (in->fly_hold || in->hover_hold)) {
    /* Direct pitch-hold (KB Num 8 / 8 & Num 2 / 9, or Gamepad DPAD_UP / DPAD_DOWN)
     * cancels any latched toggle and stops cleanly at any intermediate STOL angle
     * as soon as the button/key is released. */
    st->latched_dir = 0;
    if (in->fly_hold && !in->hover_hold) {
      move_dir = -1;
    } else if (in->hover_hold && !in->fly_hold) {
      move_dir = 1;
    }
  } else if (toggle_edge) {
    if (st->latched_dir != 0) {
      st->latched_dir = -st->latched_dir;
    } else {
      st->latched_dir = ((int32_t)cur_angle > limit / 2) ? -1 : 1;
    }
    move_dir = st->latched_dir;
  } else if (st->latched_dir != 0) {
    move_dir = st->latched_dir;
  }

  float step = rate * ts;
  if (move_dir < 0) {
    st->angle_acc -= step;
    if (st->angle_acc <= 0.0f) {
      st->angle_acc = 0.0f;
      st->latched_dir = 0;
    }
  } else if (move_dir > 0) {
    st->angle_acc += step;
    if (st->angle_acc >= (float)limit) {
      st->angle_acc = (float)limit;
      st->latched_dir = 0;
    }
  }

  int32_t rounded = (int32_t)(st->angle_acc + 0.5f);
  if (rounded < 0) rounded = 0;
  if (rounded > limit) rounded = limit;

  if (out_angle) *out_angle = (uint16_t)rounded;
  if (out_dir_hint) {
    *out_dir_hint = (move_dir != 0) ? move_dir : ((rounded >= limit / 2) ? 1 : -1);
  }
  return true;
}

#endif /* GTASA_HYDRA_VTOL_H */
