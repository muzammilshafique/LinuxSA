#pragma once

class CCheat {
public:
    static float s_fFallbackTimeScale;
    static float* s_pTimeScale;

    static void BindVariables();

    static void FastTimeCheat();
    static void SlowTimeCheat();
    static void TheGamblerCheat();
    static void FatCheat();
    static void MuscleCheat();
    static void SkinnyCheat();
    static void MoneyArmourHealthCheat();
    static void WantedLevelUpCheat();
    static void WantedLevelDownCheat();
};
