#ifndef GAME_CAMERA_TIME_CYCLE_H
#define GAME_CAMERA_TIME_CYCLE_H

#include "../core/CVector.h"
#include <cstdint>

struct CColourSet {
    float ambRed;
    float ambGreen;
    float ambBlue;
    float ambRed_Obj;
    float ambGreen_Obj;
    float ambBlue_Obj;
    float ambRed_BeforeBrightness;
    float ambGreen_BeforeBrightness;
    float ambBlue_BeforeBrightness;
};

class CTimeCycle {
public:
    static CColourSet m_CurrentColours;
    static float m_fBrightness;
    static int m_ExtraColour;
    static int m_ExtraColourWeatherType;

    static float GetAmbientRed();
    static float GetAmbientGreen();
    static float GetAmbientBlue();
    static float GetAmbientRed_BeforeBrightness();
    static float GetAmbientGreen_BeforeBrightness();
    static float GetAmbientBlue_BeforeBrightness();
    static float GetAmbientRed_Obj();
    static float GetAmbientGreen_Obj();
    static float GetAmbientBlue_Obj();

    static void StopExtraColour(bool bKeepSkyColours);
    static void InitForRestart();
};

#endif // GAME_CAMERA_TIME_CYCLE_H

