#ifndef GTASA_CPU_PROFILE_H
#define GTASA_CPU_PROFILE_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
  uint64_t draws;
  uint64_t swaps;
  uint64_t swap_ns;
  uint64_t tex_calls;
  uint64_t tex_ns;
  uint64_t buf_calls;
  uint64_t buf_ns;
  uint64_t shader_calls;
  uint64_t shader_ns;
  uint64_t sync_calls;
  uint64_t sync_ns;
} GlStutterSnapshot;

/* Thread kinds tagged in SIGPROF samples */
#define CPU_PROF_THREAD_OTHER 0u
#define CPU_PROF_THREAD_MAIN  1u
#define CPU_PROF_THREAD_RQ    2u

void cpu_profile_init(int cpu_sampling_enabled, int stutter_log_enabled,
                      uint64_t stutter_thresh_ns);
void cpu_profile_set_thread_kind(uint8_t kind);
void cpu_profile_frame_begin(uint64_t frame_id);
void cpu_profile_frame_end(uint64_t frame_id, uint64_t game_ns,
                           uint64_t total_ns, const GlStutterSnapshot *delta);
void cpu_profile_periodic_report(uint64_t now_ns);
void cpu_profile_shutdown(void);

#ifdef __cplusplus
}
#endif

#endif /* GTASA_CPU_PROFILE_H */

