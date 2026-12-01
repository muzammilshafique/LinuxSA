/* bike_pedal.h -- Pure C bicycle tap-to-sprint & pedal-button helper.
 *
 * Restores authentic PC/PS2 bicycle pedaling (BMX 481, Bike 509, Mountain Bike
 * 510, m_nVehicleSubClass == 10) for Keyboard and Gamepad while leaving Touch
 * controls (CHID::GetInputType() == 0) and motorbikes (subClass == 9)
 * completely untouched.
 *
 * Kept header-only and free of engine/SDL globals so tests/controls_test.c can
 * directly exercise every state transition and conflict rule.
 */
#ifndef GTASA_BIKE_PEDAL_H
#define GTASA_BIKE_PEDAL_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define BIKE_INPUT_TOUCH    0
#define BIKE_INPUT_GAMEPAD  1
#define BIKE_INPUT_KEYBOARD 2

#define VEHICLE_SUBCLASS_BMX 10U

typedef struct {
  uint64_t last_veh_ptr;
  int last_input_type;
  bool prev_down;
  bool down;
  bool just_down;
  bool initialized;
} BikePedalState;

static inline void bike_pedal_reset(BikePedalState *st) {
  if (!st) return;
  st->last_veh_ptr = 0;
  st->last_input_type = -1;
  st->prev_down = false;
  st->down = false;
  st->just_down = false;
  st->initialized = false;
}

/* Advance per-frame bicycle pedal state for the player's bicycle.
 * Returns true when Keyboard/Gamepad manual tap-to-sprint owns the bicycle
 * (caller should disable the mobile straight-line auto-sprint hack), or false
 * when Touch mode is active (caller leaves stock mobile auto-sprint intact).
 */
static inline bool bike_pedal_step(BikePedalState *st, uint64_t veh_ptr,
                                   int input_type, bool pedal_down) {
  if (!st || input_type == BIKE_INPUT_TOUCH || veh_ptr == 0) {
    bike_pedal_reset(st);
    return false;
  }

  if (!st->initialized || st->last_veh_ptr != veh_ptr ||
      st->last_input_type != input_type) {
    /* First frame on this bicycle or right after an input-mode switch:
     * adopt current held state without firing a spurious rising-edge tap. */
    st->last_veh_ptr = veh_ptr;
    st->last_input_type = input_type;
    st->prev_down = pedal_down;
    st->down = pedal_down;
    st->just_down = false;
    st->initialized = true;
    return true;
  }

  st->down = pedal_down;
  st->just_down = pedal_down && !st->prev_down;
  st->prev_down = pedal_down;
  return true;
}

/* On Gamepad while riding a bicycle, if MAPPING_BIKE_PEDAL is enabled (>= 0)
 * and shares the same physical button as MAPPING_HANDBRAKE (default
 * BUTTON_CROSS), suppress rear handbrake so pressing Cross pedals instead of
 * locking the wheel. Touch, Keyboard, non-bicycle vehicles, and distinct
 * remappings keep handbrake intact.
 */
static inline bool bike_pedal_suppress_handbrake(int input_type, bool is_bmx,
                                                 int pedal_btn,
                                                 int handbrake_btn) {
  if (input_type != BIKE_INPUT_GAMEPAD || !is_bmx)
    return false;
  if (pedal_btn < 0 || handbrake_btn < 0)
    return false;
  return pedal_btn == handbrake_btn;
}

#ifdef __cplusplus
}
#endif

#endif /* GTASA_BIKE_PEDAL_H */
