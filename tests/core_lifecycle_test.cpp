#include "system/native_lifecycle.h"
#include "system/CTimer.h"
#include "system/CClock.h"
#include "camera/CGameLogic.h"
#include "audio/CAEAudioHardware.h"
#include "world_runtime/CGame.h"
#include "emu/arm64_backend.h"

#include <cassert>
#include <cstdio>
#include <cmath>

extern "C" uint32_t native_OS_TimeMS(void) {
    static uint32_t ms = 1000;
    return ms += 16;
}

static void test_lifecycle_state() {
    printf("[Test] Running test_lifecycle_state...\n");
    assert(native_lifecycle_is_enabled());

    native_lifecycle_set_enabled(false);
    assert(!native_lifecycle_is_enabled());
    native_lifecycle_set_enabled(true);
    assert(native_lifecycle_is_enabled());

    native_lifecycle_set_game_state(42);
    assert(native_lifecycle_get_game_state() == 42);
    native_lifecycle_set_game_state(0);
    assert(native_lifecycle_get_game_state() == 0);
    printf("[Test] test_lifecycle_state passed.\n");
}

static void test_lifecycle_callbacks() {
    printf("[Test] Running test_lifecycle_callbacks...\n");
    native_implOnActivityCreated(nullptr, nullptr, nullptr);
    native_implOnInitialSetup(nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);
    assert(native_lifecycle_get_game_state() == 1); // Transitioned to state 1

    native_implOnSurfaceCreated(nullptr, nullptr);
    native_implOnSurfaceChanged(nullptr, nullptr, nullptr, 1920, 1080);
    native_implOnResume(nullptr, nullptr);

    assert(native_lifecycle_get_frame_count() == 0);
    printf("[Test] test_lifecycle_callbacks passed.\n");
}

static void test_frame_stepping() {
    printf("[Test] Running test_frame_stepping...\n");
    native_lifecycle_init();
    assert(native_lifecycle_get_frame_count() == 0);

    uint32_t start_ms = *CTimer::p_m_snTimeInMilliseconds;
    uint32_t start_fc = *CTimer::p_m_FrameCounter;

    const float dt = 1.0f / 60.0f; // 16.67ms
    for (int i = 0; i < 70; i++) {
        int ret = native_implOnDrawFrame(dt, nullptr);
        assert(ret == 1);
    }

    assert(native_lifecycle_get_frame_count() == 70);
    assert(std::fabs(native_lifecycle_get_last_dt() - dt) < 1e-5f);
    assert(*CTimer::p_m_FrameCounter == start_fc + 70);
    assert(*CTimer::p_m_snTimeInMilliseconds > start_ms);
    // After 60 frames, game state progresses to 8 (Menu/Frontend)
    assert(native_lifecycle_get_game_state() == 8);

    // Continue stepping past frame 120
    for (int i = 0; i < 60; i++) {
        native_implOnDrawFrame(dt, nullptr);
    }
    assert(native_lifecycle_get_frame_count() == 130);
    // State progresses to 10 (In-game active)
    assert(native_lifecycle_get_game_state() == 10);

    printf("[Test] test_frame_stepping passed.\n");
}

static void test_native_backend_queries() {
    printf("[Test] Running test_native_backend_queries...\n");
    assert(!arm64_backend_is_guest_code(0x12345678));
    printf("[Test] test_native_backend_queries passed.\n");
}

int main() {
    printf("=== Core Lifecycle Test Suite ===\n");
    test_lifecycle_state();
    test_lifecycle_callbacks();
    test_frame_stepping();
    test_native_backend_queries();
    printf("=== All Lifecycle Tests Passed Successfully ===\n");
    return 0;
}
