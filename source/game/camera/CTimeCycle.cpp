#include "CTimeCycle.h"

CColourSet CTimeCycle::m_CurrentColours = {0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f};
float CTimeCycle::m_fBrightness = 1.0f;
int CTimeCycle::m_ExtraColour = 0;
int CTimeCycle::m_ExtraColourWeatherType = 0;

float CTimeCycle::GetAmbientRed() {
    return m_CurrentColours.ambRed * m_fBrightness;
}

float CTimeCycle::GetAmbientGreen() {
    return m_CurrentColours.ambGreen * m_fBrightness;
}

float CTimeCycle::GetAmbientBlue() {
    return m_CurrentColours.ambBlue * m_fBrightness;
}

float CTimeCycle::GetAmbientRed_BeforeBrightness() {
    return m_CurrentColours.ambRed_BeforeBrightness * m_fBrightness;
}

float CTimeCycle::GetAmbientGreen_BeforeBrightness() {
    return m_CurrentColours.ambGreen_BeforeBrightness * m_fBrightness;
}

float CTimeCycle::GetAmbientBlue_BeforeBrightness() {
    return m_CurrentColours.ambBlue_BeforeBrightness * m_fBrightness;
}

float CTimeCycle::GetAmbientRed_Obj() {
    return m_CurrentColours.ambRed_Obj;
}

float CTimeCycle::GetAmbientGreen_Obj() {
    return m_CurrentColours.ambGreen_Obj;
}

float CTimeCycle::GetAmbientBlue_Obj() {
    return m_CurrentColours.ambBlue_Obj;
}

void CTimeCycle::StopExtraColour(bool bKeepSkyColours) {
    m_ExtraColour = 0;
    if (!bKeepSkyColours) {
        m_ExtraColourWeatherType = 0;
    }
}

void CTimeCycle::InitForRestart() {
    StopExtraColour(false);
}

