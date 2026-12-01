#include <cassert>
#include <cmath>
#include <cstdio>
#include <unistd.h>
#include "system/CTimer.h"
#include "system/CClock.h"
#include "system/core_system.h"

extern "C" uintptr_t game_native_find_symbol(const char *) {
    return 0;
}

extern "C" bool game_native_hook(const char *, uintptr_t) {
    return true;
}

static void test_clock() {
    CClock::Initialise(1000);
    assert(*CClock::p_ms_nGameClockHours == 12);
    assert(*CClock::p_ms_nGameClockMinutes == 0);
    assert(*CClock::p_ms_nGameClockDays == 1);
    assert(*CClock::p_ms_nGameClockMonths == 1);

    // Range test: 8 to 18 (daytime)
    assert(CClock::GetIsTimeInRange(8, 18) == true);
    assert(CClock::GetIsTimeInRange(14, 18) == false); // current is 12

    // Range test: 22 to 6 (nighttime wrap)
    CClock::SetGameClock(23, 30, 1);
    assert(CClock::GetIsTimeInRange(22, 6) == true);
    CClock::SetGameClock(3, 15, 1);
    assert(CClock::GetIsTimeInRange(22, 6) == true);
    CClock::SetGameClock(10, 0, 1);
    assert(CClock::GetIsTimeInRange(22, 6) == false);

    // Minutes until test
    CClock::SetGameClock(10, 30, 1);
    assert(CClock::GetGameClockMinutesUntil(11, 0) == 30);
    assert(CClock::GetGameClockMinutesUntil(10, 0) == 1410); // next day

    // Normalization test
    CClock::SetGameClock(23, 59, 0);
    *CClock::p_ms_nGameClockDays = 31;
    *CClock::p_ms_nGameClockSeconds = 120; // 2 minutes
    CClock::NormaliseGameClock();
    // 23:59 + 2 min = 00:01 next day (day 32 -> month 2, day 1)
    assert(*CClock::p_ms_nGameClockHours == 0);
    assert(*CClock::p_ms_nGameClockMinutes == 1);
    assert(*CClock::p_ms_nGameClockDays == 1);
    assert(*CClock::p_ms_nGameClockMonths == 2);

    // Store / restore test
    CClock::StoreClock();
    CClock::SetGameClock(15, 45, 10);
    assert(*CClock::p_ms_nGameClockHours == 15);
    CClock::RestoreClock();
    assert(*CClock::p_ms_nGameClockHours == 0);
    assert(*CClock::p_ms_nGameClockMinutes == 1);

    printf("[PASS] test_clock\n");
}

static void test_timer() {
    CTimer::StartUserPause();
    assert(*CTimer::p_m_UserPause == true);
    CTimer::EndUserPause();
    assert(*CTimer::p_m_UserPause == false);

    *CTimer::p_ms_fTimeScale = 0.5f;
    assert(CTimer::GetIsSlowMotionActive() == true);
    *CTimer::p_ms_fTimeScale = 1.0f;
    assert(CTimer::GetIsSlowMotionActive() == false);

    assert(CTimer::GetCyclesPerMillisecond() == 1000);
    assert(CTimer::GetCyclesPerFrame() == 20000);

    *CTimer::p_m_snTimeInMilliseconds = 500;
    assert(CTimer::GetCurrentTimeInCycles() == 500000);

    printf("[PASS] test_timer\n");
}

static void test_os_time_delta_second_boundary() {
    // Regression test for tv_nsec < start.tv_nsec unsigned underflow that
    // previously jumped OS_TimeMS() forward by +140,462,189 ms every second.
    struct timespec start = {10, 900000000L};
    struct timespec wrap = {11, 100000000L};
    assert(native_os_time_ms_delta(start, wrap) == 200U);
    assert(std::fabs(native_os_time_accurate_delta(start, wrap) - 0.2) < 1e-9);

    // Sub-millisecond wrap right across a second boundary
    struct timespec s2 = {100, 999999999L};
    struct timespec n2 = {101, 0L};
    struct timespec n3 = {101, 1000000L};
    assert(native_os_time_ms_delta(s2, n2) == 0U);
    assert(native_os_time_ms_delta(s2, n3) == 1U);

    // Negative / backward timestamps clamp safely to 0
    struct timespec earlier = {10, 800000000L};
    assert(native_os_time_ms_delta(start, earlier) == 0U);
    assert(native_os_time_accurate_delta(start, earlier) == 0.0);

    // Sweep 3 full seconds in 7ms steps across multiple second wraps
    uint32_t prev_ms = 0;
    double prev_acc = 0.0;
    for (int step = 0; step <= 450; ++step) {
        int64_t total_ns = (int64_t)start.tv_nsec + (int64_t)step * 7000000LL;
        struct timespec cur;
        cur.tv_sec = start.tv_sec + (time_t)(total_ns / 1000000000LL);
        cur.tv_nsec = (long)(total_ns % 1000000000LL);
        uint32_t ms = native_os_time_ms_delta(start, cur);
        double acc = native_os_time_accurate_delta(start, cur);
        uint32_t expected_ms = (uint32_t)(step * 7);
        assert(ms == expected_ms);
        assert(ms >= prev_ms);
        assert(acc >= prev_acc);
        assert(std::fabs(acc - (double)expected_ms * 1e-3) < 1e-9);
        prev_ms = ms;
        prev_acc = acc;
    }

    printf("[PASS] test_os_time_delta_second_boundary\n");
}

static void test_ctimer_cutscene_clamp() {
    bool suspended = false;
    uint64_t prev_us = 1000000ULL;
    uint64_t raw_delta = 0;

    // 1. Uninitialized timer: never clamps and clears suspended state
    suspended = true;
    assert(!native_ctimer_filter_perf_sample(9000000ULL, 0, 0, &suspended, &prev_us, true, 60000ULL, &raw_delta));
    assert(!suspended);
    assert(prev_us == 1000000ULL);

    // 2. Normal 60fps cutscene frame (16.67ms <= 60ms): untouched
    assert(!native_ctimer_filter_perf_sample(1016667ULL, 1, 0, &suspended, &prev_us, true, 60000ULL, &raw_delta));
    assert(prev_us == 1000000ULL);

    // 3. Stalled cutscene frame (5s shader/load hitch): clamped to 60ms (3.0f timestep)
    uint64_t stall_now = 6000000ULL;
    assert(native_ctimer_filter_perf_sample(stall_now, 1, 0, &suspended, &prev_us, true, 60000ULL, &raw_delta));
    assert(raw_delta == 5000000ULL);
    assert(stall_now - prev_us == 60000ULL);

    // 4. Non-cutscene stall: untouched
    prev_us = 1000000ULL;
    assert(!native_ctimer_filter_perf_sample(6000000ULL, 1, 0, &suspended, &prev_us, false, 60000ULL, &raw_delta));
    assert(prev_us == 1000000ULL);

    // 5. CTimer::Suspend() -> CTimer::Resume() during cutscene load must NOT alter prev_us
    prev_us = 2000000ULL;
    // Suspend() increments nSuspendCount 0->1 before calling GetOSWPerformanceTime()
    assert(!native_ctimer_filter_perf_sample(2050000ULL, 1, 1, &suspended, &prev_us, true, 60000ULL, &raw_delta));
    assert(suspended);
    assert(prev_us == 2000000ULL);
    // Resume() decrements nSuspendCount 1->0 before calling GetOSWPerformanceTime()
    assert(!native_ctimer_filter_perf_sample(5050000ULL, 1, 0, &suspended, &prev_us, true, 60000ULL, &raw_delta));
    assert(!suspended);
    assert(prev_us == 2000000ULL);
    // CTimer::Resume() now advances prev_us += (5050000 - 2050000) = 5000000
    prev_us += (5050000ULL - 2050000ULL);
    assert(prev_us == 5000000ULL);
    // Next CTimer::Update() sees a 3s stall and clamps cleanly to 60ms
    assert(native_ctimer_filter_perf_sample(8000000ULL, 1, 0, &suspended, &prev_us, true, 60000ULL, &raw_delta));
    assert(raw_delta == 3000000ULL);
    assert(8000000ULL - prev_us == 60000ULL);

    // 6. Defensive monotonic guard against now_us < prev_us underflow
    prev_us = 9000000ULL;
    assert(!native_ctimer_filter_perf_sample(8500000ULL, 1, 0, &suspended, &prev_us, true, 60000ULL, &raw_delta));
    assert(prev_us == 8500000ULL);

    printf("[PASS] test_ctimer_cutscene_clamp\n");
}

static void test_os_time() {
    uint32_t t1 = native_OS_TimeMS();
    double acc1 = native_OS_TimeAccurate();
    // Both OS_TimeMS and OS_TimeAccurate must share one monotonic epoch
    assert(std::fabs((double)t1 - acc1 * 1000.0) < 50.0);

    usleep(10000); // 10ms
    uint32_t t2 = native_OS_TimeMS();
    double acc2 = native_OS_TimeAccurate();

    assert(t2 >= t1);
    assert((t2 - t1) < 5000U);
    assert(acc2 >= acc1);
    assert(std::fabs((double)t2 - acc2 * 1000.0) < 50.0);

    printf("[PASS] test_os_time (dt=%u ms, dt_acc=%.4f s)\n", t2 - t1, acc2 - acc1);
}

int main() {
    printf("[CoreSystemTest] Running Core System unit tests...\n");
    test_clock();
    test_timer();
    test_os_time_delta_second_boundary();
    test_ctimer_cutscene_clamp();
    test_os_time();
    printf("[CoreSystemTest] All tests PASSED successfully!\n");
    return 0;
}
