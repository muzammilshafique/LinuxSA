#include "native_lifecycle.h"
#include "system/CTimer.h"
#include "system/CClock.h"
#include "audio/CAEAudioHardware.h"
#include "camera/CGameLogic.h"
#include "world_runtime/CGame.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

#ifndef GTASA_TEST_ENV
#include <SDL3/SDL.h>
#include <GLES2/gl2.h>
#endif

static bool s_lifecycle_enabled = true;
static uint64_t s_frameCount = 0;
static float s_lastDt = 0.0166667f;
static int s_gameState = 0; // 0=Init, 1=Splash, 5=Title, 8=Menu, 10=Playing
static int s_surfaceWidth = 1280;
static int s_surfaceHeight = 720;
static bool s_surfaceCreated = false;

bool native_lifecycle_is_enabled(void) {
    return s_lifecycle_enabled;
}

void native_lifecycle_set_enabled(bool enabled) {
    s_lifecycle_enabled = enabled;
}

uint64_t native_lifecycle_get_frame_count(void) {
    return s_frameCount;
}

float native_lifecycle_get_last_dt(void) {
    return s_lastDt;
}

int native_lifecycle_get_game_state(void) {
    return s_gameState;
}

void native_lifecycle_set_game_state(int state) {
    s_gameState = state;
}

void native_lifecycle_init(void) {
    printf("[Native Lifecycle] Initializing native game engine runtime...\n");
    s_frameCount = 0;
    s_gameState = 1;
    s_lastDt = 1.0f / 60.0f;
    CTimer::BindVariables();
    CClock::BindVariables();
    CAEAudioHardware::BindVariables();
}

void native_implOnActivityCreated(void *env, void *gn, void *activity) {
    (void)env; (void)gn; (void)activity;
    printf("[Native Lifecycle] implOnActivityCreated (native x86_64)\n");
}

void native_implOnInitialSetup(void *env, void *gn, void *activity, void *assets, void *names, void *paths) {
    (void)env; (void)gn; (void)activity; (void)assets; (void)names; (void)paths;
    printf("[Native Lifecycle] implOnInitialSetup (native x86_64)\n");
    native_lifecycle_init();
    s_gameState = 1; // Transition to splash/title state
}

void native_implOnSurfaceCreated(void *env, void *gn) {
    (void)env; (void)gn;
    printf("[Native Lifecycle] implOnSurfaceCreated (native GLES context configured)\n");
    s_surfaceCreated = true;
#ifndef GTASA_TEST_ENV
    glClearColor(0.04f, 0.06f, 0.14f, 1.0f);
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
#endif
}

void native_implOnSurfaceChanged(void *env, void *gn, void *surface, int width, int height) {
    (void)env; (void)gn; (void)surface;
    printf("[Native Lifecycle] implOnSurfaceChanged: %dx%d\n", width, height);
    s_surfaceWidth = width > 0 ? width : 1280;
    s_surfaceHeight = height > 0 ? height : 720;
#ifndef GTASA_TEST_ENV
    glViewport(0, 0, s_surfaceWidth, s_surfaceHeight);
#endif
}

void native_implOnResume(void *env, void *gn) {
    (void)env; (void)gn;
    printf("[Native Lifecycle] implOnResume (native)\n");
}

int native_implOnDrawFrame(float dt, void *window) {
    s_lastDt = dt;
    s_frameCount++;

    // 1. Advance simulation timers
    if (CTimer::p_m_snTimeInMilliseconds) {
        *CTimer::p_m_snTimeInMilliseconds += (uint32_t)(dt * 1000.0f);
    }
    if (CTimer::p_m_FrameCounter) {
        (*CTimer::p_m_FrameCounter)++;
    }

    // 2. Advance game clock
    CGameLogic::PassTime((uint32_t)(dt * 1000.0f));

    // 3. Audio hardware tick
    if (CAEAudioHardware::p_Instance) {
        CAEAudioHardware::p_Instance->UpdateReverbEnvironment();
    }

    // 4. Game state progression
    if (s_gameState < 8 && s_frameCount > 60) {
        s_gameState = 8; // Frontend/menu
    } else if (s_gameState == 8 && s_frameCount > 120) {
        s_gameState = 10; // In-game active
    }

    // 5. Native OpenGL ES 2.0 rendering pass
#ifndef GTASA_TEST_ENV
    if (s_surfaceCreated) {
        glViewport(0, 0, s_surfaceWidth, s_surfaceHeight);
        glClearColor(0.04f, 0.06f, 0.14f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    }

    // 6. Presentation via SDL3
    if (window) {
        SDL_GL_SwapWindow((SDL_Window *)window);
    }
#else
    (void)window;
#endif

    return 1;
}
