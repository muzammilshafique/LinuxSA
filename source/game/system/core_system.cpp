#include "core_system.h"
#include "CTimer.h"
#include "CClock.h"
#include "game_native.h"
#include "util.h"

#include <ctime>
#include <cstdio>
#include <pthread.h>

// Shared thread-safe monotonic epoch (matches stock libGame.so OS_TimeMS / OS_TimeAccurate)
static pthread_once_t s_clockOnce = PTHREAD_ONCE_INIT;
static struct timespec s_clockEpoch = {0, 0};

static void init_clock_epoch(void) {
    clock_gettime(CLOCK_MONOTONIC, &s_clockEpoch);
}

static inline struct timespec get_clock_epoch(void) {
    pthread_once(&s_clockOnce, init_clock_epoch);
    return s_clockEpoch;
}

uint32_t native_os_time_ms_delta(struct timespec start, struct timespec now) {
    int64_t diff_ns = (int64_t)(now.tv_sec - start.tv_sec) * 1000000000LL +
                      (int64_t)(now.tv_nsec - start.tv_nsec);
    if (diff_ns <= 0) {
        return 0U;
    }
    return (uint32_t)((uint64_t)diff_ns / 1000000ULL);
}

double native_os_time_accurate_delta(struct timespec start, struct timespec now) {
    int64_t diff_ns = (int64_t)(now.tv_sec - start.tv_sec) * 1000000000LL +
                      (int64_t)(now.tv_nsec - start.tv_nsec);
    if (diff_ns <= 0) {
        return 0.0;
    }
    return (double)diff_ns * 1e-9;
}

bool native_ctimer_filter_perf_sample(uint64_t now_us,
                                      uint8_t b_init,
                                      uint32_t n_suspend_count,
                                      bool *p_suspended_state,
                                      uint64_t *p_prev_us,
                                      bool cutscene_protected,
                                      uint64_t max_frame_us,
                                      uint64_t *out_raw_delta_us) {
    if (out_raw_delta_us) {
        *out_raw_delta_us = 0ULL;
    }
    if (b_init != 1) {
        if (p_suspended_state) {
            *p_suspended_state = false;
        }
        return false;
    }
    if (n_suspend_count != 0) {
        // Called from CTimer::Suspend() after incrementing nSuspendCount (0 -> 1).
        if (p_suspended_state) {
            *p_suspended_state = true;
        }
        return false;
    }
    if (p_suspended_state && *p_suspended_state) {
        // Called from CTimer::Resume() after decrementing nSuspendCount (1 -> 0).
        // Do not alter *p_prev_us because Resume() adds (now_us - nSuspendStart) to it.
        *p_suspended_state = false;
        return false;
    }
    if (!p_prev_us) {
        return false;
    }
    uint64_t prev_us = *p_prev_us;
    if (now_us < prev_us) {
        // Defensive monotonic guard: never allow uint64 underflow in CTimer::Update().
        *p_prev_us = now_us;
        return false;
    }
    uint64_t delta_us = now_us - prev_us;
    if (cutscene_protected && max_frame_us > 0ULL && delta_us > max_frame_us) {
        if (out_raw_delta_us) {
            *out_raw_delta_us = delta_us;
        }
        *p_prev_us = now_us - max_frame_us;
        return true;
    }
    return false;
}

// Native Linux High-Resolution Monotonic Clock
uint32_t native_OS_TimeMS(void) {
    struct timespec start = get_clock_epoch();
    struct timespec now;
    clock_gettime(CLOCK_MONOTONIC, &now);
    return native_os_time_ms_delta(start, now);
}

double native_OS_TimeAccurate(void) {
    struct timespec start = get_clock_epoch();
    struct timespec now;
    clock_gettime(CLOCK_MONOTONIC, &now);
    return native_os_time_accurate_delta(start, now);
}

// CClock Trampolines
static void wrap_CClock_Initialise(uint32_t msPerMinute) {
    CClock::Initialise(msPerMinute);
}

static void wrap_CClock_SetGameClock(uint8_t h, uint8_t m, uint8_t d) {
    CClock::SetGameClock(h, m, d);
}

static void wrap_CClock_NormaliseGameClock() {
    CClock::NormaliseGameClock();
}

static uint32_t wrap_CClock_GetGameClockMinutesUntil(uint8_t h, uint8_t m) {
    return CClock::GetGameClockMinutesUntil(h, m);
}

static bool wrap_CClock_GetIsTimeInRange(uint8_t from, uint8_t to) {
    return CClock::GetIsTimeInRange(from, to);
}

static void wrap_CClock_StoreClock() {
    CClock::StoreClock();
}

static void wrap_CClock_RestoreClock() {
    CClock::RestoreClock();
}

static void wrap_CClock_OffsetClockByADay(uint32_t days) {
    CClock::OffsetClockByADay(days);
}

struct HookEntry {
    const char *symbol;
    uintptr_t func;
};

static const HookEntry s_systemHooks[] = {
    // OS Platform Timers
    {"_Z9OS_TimeMSv", (uintptr_t)native_OS_TimeMS},
    {"_Z15OS_TimeAccuratev", (uintptr_t)native_OS_TimeAccurate},

    // CClock
    {"_ZN6CClock10InitialiseEj", (uintptr_t)wrap_CClock_Initialise},
    {"_ZN6CClock12SetGameClockEhhh", (uintptr_t)wrap_CClock_SetGameClock},
    {"_ZN6CClock18NormaliseGameClockEv", (uintptr_t)wrap_CClock_NormaliseGameClock},
    {"_ZN6CClock24GetGameClockMinutesUntilEhh", (uintptr_t)wrap_CClock_GetGameClockMinutesUntil},
    {"_ZN6CClock16GetIsTimeInRangeEhh", (uintptr_t)wrap_CClock_GetIsTimeInRange},
    {"_ZN6CClock10StoreClockEv", (uintptr_t)wrap_CClock_StoreClock},
    {"_ZN6CClock12RestoreClockEv", (uintptr_t)wrap_CClock_RestoreClock},
    {"_ZN6CClock17OffsetClockByADayEj", (uintptr_t)wrap_CClock_OffsetClockByADay},
};

void core_system_install(void) {
    CTimer::BindVariables();
    CClock::BindVariables();

    size_t hooked = 0;
    for (size_t i = 0; i < sizeof(s_systemHooks) / sizeof(s_systemHooks[0]); i++) {
        if (game_native_hook(s_systemHooks[i].symbol, s_systemHooks[i].func)) {
            hooked++;
        }
    }
    printf("[Native::System] Successfully installed %zu native platform/system hooks.\n", hooked);
    debugPrintf("hooks: installed %zu native platform/system hooks (CTimer, CClock, OS_Time)\n", hooked);
}
