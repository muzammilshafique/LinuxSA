/* ped_walk.h -- Pure C keyboard slow-walk vector scaling helper.
 *
 * Scales keyboard digital WASD walk input (+/-128) down to GTA:SA's exact
 * walk speed band (magnitude 60.0f -> moveBlendRatio = 60/60 = 1.0f =
 * PEDMOVE_WALK, strictly above the 50 crouch-break deadzone and below the
 * jog threshold) across all 8 cardinal and diagonal directions.
 *
 * Kept header-only and free of engine/SDL globals so tests/controls_test.c
 * can verify cardinal, diagonal, zero, and passthrough cases directly.
 */
#ifndef GTASA_PED_WALK_H
#define GTASA_PED_WALK_H

#include <math.h>
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* CTaskSimplePlayerOnFoot::PlayerControlZelda divides hypot(x, y) by 60.0f
 * to produce m_fMoveBlendRatio (1.0f = full walk, 2.0f = jog). Capping the
 * vector magnitude to 60.0f yields exact 1.0f walk speed cardinally (+/-60)
 * and ~0.99f diagonally (+/-42, hypot = 59.40), matching PC GTA:SA's
 * ButtonWalk behavior cleanly in all 8 directions. */
#define PED_WALK_SLOW_MAX_MAG 60.0f

static inline void ped_walk_apply_slow(float in_x, float in_y, bool slow_walk,
                                       int16_t *out_x, int16_t *out_y) {
  float x = in_x;
  float y = in_y;
  if (slow_walk) {
    float mag = sqrtf(x * x + y * y);
    if (mag > PED_WALK_SLOW_MAX_MAG) {
      float scale = PED_WALK_SLOW_MAX_MAG / mag;
      x *= scale;
      y *= scale;
    }
  }
  int32_t ix = (int32_t)x;
  int32_t iy = (int32_t)y;
  if (ix > 32767) ix = 32767;
  if (ix < -32768) ix = -32768;
  if (iy > 32767) iy = 32767;
  if (iy < -32768) iy = -32768;
  if (out_x) *out_x = (int16_t)ix;
  if (out_y) *out_y = (int16_t)iy;
}

#ifdef __cplusplus
}
#endif

#endif /* GTASA_PED_WALK_H */
