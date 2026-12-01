#ifndef GTASA_AIRCRAFT_CAM_H
#define GTASA_AIRCRAFT_CAM_H

#include <math.h>
#include <stdbool.h>
#include <stdint.h>

/* Smooth, shake-free free-look + active heading auto-follow controller for
 * planes & helicopters in CCam::Process_FollowCar_SA.
 *
 * Why stock Process_FollowCar_SA fails to follow aircraft once free-look is
 * unlocked (bypassing stock Android's hard-lock jump to L_4546ec):
 *  1. CARCAM_SET[3] (Plane) sets velocity-heading gain [10] = 0.005 (15x weaker
 *     than Car's 0.075) and trailing rubber-band radius [4] = 25.0m (vs 15.0m),
 *     so passive velocity follow is almost zero during turns and slow flight.
 *  2. In Mouse mode (r22 == 1), L_455e3c zeroes cam->AlphaSpeed every frame so
 *     damping cuts horizontal follow velocity to ~21% every frame before
 *     L_4552e0 smooths it again — causing ~67-80 deg lag on a 90 deg turn.
 *
 * Solution:
 *  - While actively moving the camera (Mouse / Gamepad Right Stick) and for a
 *    short hold window (~0.40s), auto_blend is 0 so aircraft heading never
 *    fights or shakes against the player's 360-degree orbiting.
 *  - Over the final ~0.30s of the hold window, auto_blend ramps smoothly 0 -> 1.
 *  - When auto_blend > 0, a frame-rate-independent heading controller tracks
 *    the aircraft's flight heading (velocity heading blended with upright nose
 *    heading, fading gracefully near vertical loop poles so loops/rolls never
 *    snap) and emits follow_yaw_step directly into cam->Alpha (Gamepad) or
 *    g_targetAlpha (Mouse) with zero overshoot and zero stale-target drift.
 *  - On Gamepad, right-stick angular velocity is frame-rate normalized and
 *    exponentially smoothed for responsive, jitter-free 360-degree yaw & pitch.
 */

#define AIRCRAFT_CAM_HOLD_TICKS      35.0f /* ~0.70s total (0.40s hold + 0.30s ramp) */
#define AIRCRAFT_CAM_RAMP_TICKS      15.0f /* ~0.30s smooth ramp back to follow */
#define AIRCRAFT_CAM_PAD_GAIN         1.35f
#define AIRCRAFT_CAM_PAD_MAX_VEL      0.11f /* rad per 1/50s tick (~315 deg/s max) */
#define AIRCRAFT_CAM_PAD_SMOOTH       0.45f /* crisp ~3-frame ease-in/ease-out */

#define AIRCRAFT_CAM_FOLLOW_KP_PLANE  0.11f /* ~7-10 deg natural lag in 45 deg/s turn */
#define AIRCRAFT_CAM_FOLLOW_KP_HELI   0.065f
#define AIRCRAFT_CAM_FOLLOW_MAX_PLANE 0.12f /* rad/tick cap (~340 deg/s max return) */
#define AIRCRAFT_CAM_FOLLOW_MAX_HELI  0.08f
#define AIRCRAFT_CAM_FOLLOW_SMOOTH    0.68f /* silky ease-in/ease-out on follow vel */

#define AIRCRAFT_CAM_PI               3.14159265358979323846f
#define AIRCRAFT_CAM_HALF_PI          1.57079632679489661923f
#define AIRCRAFT_CAM_TWO_PI           6.28318530717958647692f

typedef struct {
  uint64_t last_veh;
  bool last_is_mouse;
  float hold_timer;
  float smooth_yaw_vel;
  float smooth_pitch_vel;
  float follow_yaw_vel;
} AircraftCamState;

typedef struct {
  float auto_blend;         /* 0..1 multiplier for aircraft auto-centering */
  float follow_yaw_step;    /* Smooth horizontal follow delta (rad) for this frame */
  float pad_yaw_step;       /* Gamepad horizontal angle delta (rad) for this frame */
  float pad_pitch_step;     /* Gamepad vertical angle delta (rad) for this frame */
  bool sync_mouse_targets;  /* True when Mouse g_targetAlpha/Beta must sync to cam */
} AircraftCamOutput;

static inline float aircraft_cam_wrap_pi(float a) {
  while (a > AIRCRAFT_CAM_PI) a -= AIRCRAFT_CAM_TWO_PI;
  while (a < -AIRCRAFT_CAM_PI) a += AIRCRAFT_CAM_TWO_PI;
  return a;
}

static inline void aircraft_cam_reset(AircraftCamState *st, uint64_t veh_ptr,
                                      bool is_mouse) {
  if (!st) return;
  st->last_veh = veh_ptr;
  st->last_is_mouse = is_mouse;
  st->hold_timer = 0.0f;
  st->smooth_yaw_vel = 0.0f;
  st->smooth_pitch_vel = 0.0f;
  st->follow_yaw_vel = 0.0f;
}

static inline void aircraft_cam_step(AircraftCamState *st,
                                     uint64_t veh_ptr,
                                     bool is_mouse,
                                     bool is_heli,
                                     bool reset_or_look_behind,
                                     float user_dx,
                                     float user_dy,
                                     float dt,
                                     float ref_alpha,
                                     float fwd_x,
                                     float fwd_y,
                                     float fwd_z,
                                     float up_z,
                                     float vel_x,
                                     float vel_y,
                                     float vel_z,
                                     AircraftCamOutput *out) {
  (void)fwd_z;
  (void)vel_z;
  if (!out) return;
  out->auto_blend = 1.0f;
  out->follow_yaw_step = 0.0f;
  out->pad_yaw_step = 0.0f;
  out->pad_pitch_step = 0.0f;
  out->sync_mouse_targets = false;
  if (!st || !veh_ptr) return;

  float step_dt = (dt > 0.001f && dt < 10.0f) ? dt : 1.0f;

  bool veh_changed = (st->last_veh != veh_ptr);
  bool mode_switched_to_mouse = (is_mouse && !st->last_is_mouse);
  if (veh_changed || reset_or_look_behind) {
    aircraft_cam_reset(st, veh_ptr, is_mouse);
    out->sync_mouse_targets = true;
    if (reset_or_look_behind) {
      return;
    }
  } else if (mode_switched_to_mouse) {
    st->last_is_mouse = true;
    st->follow_yaw_vel = 0.0f;
    out->sync_mouse_targets = true;
  } else {
    st->last_is_mouse = is_mouse;
  }

  bool user_moving = (fabsf(user_dx) > 1e-4f) || (fabsf(user_dy) > 1e-4f);
  if (user_moving) {
    st->hold_timer = AIRCRAFT_CAM_HOLD_TICKS;
    st->follow_yaw_vel = 0.0f;
  } else if (st->hold_timer > 0.0f) {
    st->hold_timer -= step_dt;
    if (st->hold_timer < 0.0f) st->hold_timer = 0.0f;
  }

  if (st->hold_timer > AIRCRAFT_CAM_RAMP_TICKS) {
    out->auto_blend = 0.0f;
  } else if (st->hold_timer > 0.0f) {
    out->auto_blend = 1.0f - (st->hold_timer / AIRCRAFT_CAM_RAMP_TICKS);
  } else {
    out->auto_blend = 1.0f;
  }

  /* Compute target flight heading in CCam::Alpha convention:
   * alpha = atan2f(-dir.x, dir.y) - pi/2. */
  float hspeed = hypotf(vel_x, vel_y);
  float fwd_xy = hypotf(fwd_x, fwd_y);
  bool have_vel = (hspeed > 0.08f);
  bool have_nose = (fwd_xy > 0.25f) && (up_z > 0.20f);

  float desired_alpha = ref_alpha;
  float confidence = 0.0f;
  if (have_vel && have_nose) {
    float vel_alpha = aircraft_cam_wrap_pi(atan2f(-vel_x, vel_y) - AIRCRAFT_CAM_HALF_PI);
    float nose_alpha = aircraft_cam_wrap_pi(atan2f(-fwd_x, fwd_y) - AIRCRAFT_CAM_HALF_PI);
    float dot_fv = fwd_x * vel_x + fwd_y * vel_y;
    if (dot_fv < -0.02f) {
      /* Taxiing in reverse: follow the nose rather than whipping 180 deg. */
      desired_alpha = nose_alpha;
    } else {
      float v_w = (hspeed - 0.08f) / 0.20f;
      if (v_w < 0.0f) v_w = 0.0f;
      if (v_w > 1.0f) v_w = 1.0f;
      v_w *= 0.70f;
      desired_alpha = aircraft_cam_wrap_pi(
          nose_alpha + aircraft_cam_wrap_pi(vel_alpha - nose_alpha) * v_w);
    }
    confidence = 1.0f;
  } else if (have_vel) {
    /* Inverted or steep pitch with horizontal travel: follow velocity smoothly. */
    desired_alpha = aircraft_cam_wrap_pi(atan2f(-vel_x, vel_y) - AIRCRAFT_CAM_HALF_PI);
    confidence = (hspeed - 0.08f) / 0.12f;
    if (confidence < 0.0f) confidence = 0.0f;
    if (confidence > 1.0f) confidence = 1.0f;
  } else if (have_nose) {
    /* Taxiing slowly, hovering, or parked upright. */
    desired_alpha = aircraft_cam_wrap_pi(atan2f(-fwd_x, fwd_y) - AIRCRAFT_CAM_HALF_PI);
    confidence = is_heli ? 0.55f : 0.75f;
  }

  float err = aircraft_cam_wrap_pi(desired_alpha - ref_alpha);
  float kp = is_heli ? AIRCRAFT_CAM_FOLLOW_KP_HELI : AIRCRAFT_CAM_FOLLOW_KP_PLANE;
  float max_vel = is_heli ? AIRCRAFT_CAM_FOLLOW_MAX_HELI : AIRCRAFT_CAM_FOLLOW_MAX_PLANE;
  float target_follow = err * kp;
  if (target_follow > max_vel) target_follow = max_vel;
  if (target_follow < -max_vel) target_follow = -max_vel;
  target_follow *= out->auto_blend * confidence;

  float kf = powf(AIRCRAFT_CAM_FOLLOW_SMOOTH, step_dt);
  st->follow_yaw_vel = kf * st->follow_yaw_vel + (1.0f - kf) * target_follow;
  if (fabsf(st->follow_yaw_vel) < 1e-5f) st->follow_yaw_vel = 0.0f;

  float f_step = st->follow_yaw_vel * step_dt;
  if (out->auto_blend > 0.0f && fabsf(f_step) > fabsf(err) && (f_step * err > 0.0f)) {
    f_step = err;
  }
  out->follow_yaw_step = f_step;

  if (is_mouse) {
    st->smooth_yaw_vel = 0.0f;
    st->smooth_pitch_vel = 0.0f;
    return;
  }

  /* Gamepad Right Stick: stock Process_FollowCar_SA pre-multiplies user_dx /
   * user_dy by dt before L_4550fc, so divide by dt to obtain a frame-rate-
   * independent angular velocity (rad/tick), apply crisp exponential smoothing,
   * and emit the exact step for this frame. */
  float inv_dt = 1.0f / (step_dt > 0.05f ? step_dt : 0.05f);
  float target_yaw = user_dx * inv_dt * AIRCRAFT_CAM_PAD_GAIN;
  float target_pitch = user_dy * inv_dt * AIRCRAFT_CAM_PAD_GAIN;

  if (target_yaw > AIRCRAFT_CAM_PAD_MAX_VEL) target_yaw = AIRCRAFT_CAM_PAD_MAX_VEL;
  if (target_yaw < -AIRCRAFT_CAM_PAD_MAX_VEL) target_yaw = -AIRCRAFT_CAM_PAD_MAX_VEL;
  if (target_pitch > AIRCRAFT_CAM_PAD_MAX_VEL) target_pitch = AIRCRAFT_CAM_PAD_MAX_VEL;
  if (target_pitch < -AIRCRAFT_CAM_PAD_MAX_VEL) target_pitch = -AIRCRAFT_CAM_PAD_MAX_VEL;

  float k = powf(AIRCRAFT_CAM_PAD_SMOOTH, step_dt);
  st->smooth_yaw_vel = k * st->smooth_yaw_vel + (1.0f - k) * target_yaw;
  st->smooth_pitch_vel = k * st->smooth_pitch_vel + (1.0f - k) * target_pitch;

  if (fabsf(st->smooth_yaw_vel) < 1e-5f) st->smooth_yaw_vel = 0.0f;
  if (fabsf(st->smooth_pitch_vel) < 1e-5f) st->smooth_pitch_vel = 0.0f;

  out->pad_yaw_step = st->smooth_yaw_vel * step_dt;
  out->pad_pitch_step = st->smooth_pitch_vel * step_dt;
}

#endif /* GTASA_AIRCRAFT_CAM_H */
