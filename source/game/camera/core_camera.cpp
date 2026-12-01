#include "core_camera.h"
#include "../game_native.h"
#include "CCam.h"
#include "CCamera.h"
#include "CTimeCycle.h"
#include "CWeather.h"
#include "CGameLogic.h"

#include <cstdio>

extern "C" void game_native_camera_init(void) {
    // NOTE: CCam, CCamera, CTimeCycle, CWeather, and CGameLogic native classes
    // are implemented and unit-tested standalone (core_camera_test), but their
    // backing state lives in unbound host statics rather than libGame.so guest
    // globals. Do NOT install game_native_hook() overrides for them so guest
    // and host callers (e.g. CGameLogic::IsCoopGameGoingOn, CCamera::GetCutSceneFinishTime,
    // CWeather::*, CTimeCycle::*) always execute authoritative libGame.so state.
    printf("[Native] Phase 13: Game Logic, Camera, Weather & TimeCycle initialized (guest libGame.so authoritative).\n");
}

