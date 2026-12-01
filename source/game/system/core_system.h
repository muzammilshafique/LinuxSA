#pragma once

#include <stdbool.h>
#include <stdint.h>
#include <time.h>

#ifdef __cplusplus
extern "C" {
#endif

void core_system_install(void);

uint32_t native_OS_TimeMS(void);
double native_OS_TimeAccurate(void);

uint32_t native_os_time_ms_delta(struct timespec start, struct timespec now);
double native_os_time_accurate_delta(struct timespec start, struct timespec now);

bool native_ctimer_filter_perf_sample(uint64_t now_us,
                                      uint8_t b_init,
                                      uint32_t n_suspend_count,
                                      bool *p_suspended_state,
                                      uint64_t *p_prev_us,
                                      bool cutscene_protected,
                                      uint64_t max_frame_us,
                                      uint64_t *out_raw_delta_us);

#ifdef __cplusplus
}
#endif
