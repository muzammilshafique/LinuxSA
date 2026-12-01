#include <cassert>
#include <cstdio>
#include <cmath>
#include <cstring>

#define GTASA_TEST_ENV 1
#include "scripts/CStats.h"
#include "scripts/CCheat.h"
#include "scripts/CTheScripts.h"
#include "scripts/CRunningScript.h"

static void test_stats() {
    printf("[Test] Running CStats tests...\n");

    // 1. GetStatType
    assert(CStats::GetStatType(0) == true);
    assert(CStats::GetStatType(81) == true);
    assert(CStats::GetStatType(82) == false);
    assert(CStats::GetStatType(200) == false);

    // 2. Float stats (0..81)
    CStats::SetStatValue(10, 50.0f);
    assert(std::fabs(CStats::GetStatValue(10) - 50.0f) < 1e-4f);

    CStats::IncrementStat(10, 25.0f);
    assert(std::fabs(CStats::GetStatValue(10) - 75.0f) < 1e-4f);

    CStats::DecrementStat(10, 30.0f);
    assert(std::fabs(CStats::GetStatValue(10) - 45.0f) < 1e-4f);

    CStats::ModifyStat(10, -50.0f); // Should clamp to 0.0f
    assert(std::fabs(CStats::GetStatValue(10) - 0.0f) < 1e-4f);

    CStats::ModifyStat(10, 20.0f);
    assert(std::fabs(CStats::GetStatValue(10) - 20.0f) < 1e-4f);

    // 3. Int stats (>= 82)
    CStats::SetStatValue(150, 100.0f);
    assert(std::fabs(CStats::GetStatValue(150) - 100.0f) < 1e-4f);

    CStats::IncrementStat(150, 50.0f);
    assert(std::fabs(CStats::GetStatValue(150) - 150.0f) < 1e-4f);

    CStats::DecrementStat(150, 40.0f);
    assert(std::fabs(CStats::GetStatValue(150) - 110.0f) < 1e-4f);

    // 4. Time conversions
    assert(CStats::ConvertToMins(59) == 0);
    assert(CStats::ConvertToMins(60) == 1);
    assert(CStats::ConvertToMins(125) == 2);
    assert(CStats::ConvertToSecs(125) == 5);
    assert(CStats::ConvertToSecs(59) == 59);

    // 5. CheckForThreshold
    float thresholdVal = 100.0f;
    assert(CStats::CheckForThreshold(&thresholdVal, 120.0f) == false);
    assert(thresholdVal == 100.0f);
    assert(CStats::CheckForThreshold(&thresholdVal, 145.0f) == true);
    assert(thresholdVal == 145.0f);
    assert(CStats::CheckForThreshold(&thresholdVal, 100.0f) == true);
    assert(thresholdVal == 100.0f);

    // 6. Percentage Progress
    CStats::SetStatValue(0, 50.0f);  // Current passed
    CStats::SetStatValue(1, 100.0f); // Total required
    assert(std::fabs(CStats::GetPercentageProgress() - 50.0f) < 1e-4f);

    CStats::SetStatValue(0, 150.0f); // Over 100% -> should clamp to 100%
    assert(std::fabs(CStats::GetPercentageProgress() - 100.0f) < 1e-4f);

    // 7. Mission attempts
    assert(CStats::GetTimesMissionAttempted(5) == 0);
    CStats::RegisterMissionAttempted(5);
    assert(CStats::GetTimesMissionAttempted(5) == 1);
    CStats::RegisterMissionAttempted(5);
    assert(CStats::GetTimesMissionAttempted(5) == 2);
    CStats::RegisterMissionPassed(5);
    assert(CStats::GetTimesMissionAttempted(5) == -1);
    CStats::RegisterMissionAttempted(5); // Should remain -1
    assert(CStats::GetTimesMissionAttempted(5) == -1);

    printf("[Test] CStats tests PASSED.\n");
}

static void test_cheats() {
    printf("[Test] Running CCheat tests...\n");

    // FastTime and SlowTime
    *CCheat::s_pTimeScale = 1.0f;
    CCheat::FastTimeCheat();
    assert(*CCheat::s_pTimeScale == 2.0f);
    CCheat::FastTimeCheat();
    assert(*CCheat::s_pTimeScale == 4.0f);
    CCheat::FastTimeCheat(); // Clamped at 4.0f
    assert(*CCheat::s_pTimeScale == 4.0f);

    CCheat::SlowTimeCheat();
    assert(*CCheat::s_pTimeScale == 2.0f);
    CCheat::SlowTimeCheat();
    assert(*CCheat::s_pTimeScale == 1.0f);
    CCheat::SlowTimeCheat();
    assert(*CCheat::s_pTimeScale == 0.5f);
    CCheat::SlowTimeCheat();
    assert(*CCheat::s_pTimeScale == 0.25f);
    CCheat::SlowTimeCheat(); // Clamped at 0.25f
    assert(*CCheat::s_pTimeScale == 0.25f);

    // Physique cheats
    CCheat::FatCheat();
    assert(std::fabs(CStats::GetStatValue(21) - 1000.0f) < 1e-4f);

    CCheat::MuscleCheat();
    assert(std::fabs(CStats::GetStatValue(23) - 1000.0f) < 1e-4f);

    CCheat::SkinnyCheat();
    assert(std::fabs(CStats::GetStatValue(21) - 0.0f) < 1e-4f);
    assert(std::fabs(CStats::GetStatValue(23) - 0.0f) < 1e-4f);

    CCheat::TheGamblerCheat();
    assert(std::fabs(CStats::GetStatValue(81) - 1000.0f) < 1e-4f);

    printf("[Test] CCheat tests PASSED.\n");
}

static void test_the_scripts() {
    printf("[Test] Running CTheScripts tests...\n");

    // Switch Jump Table match
    *CTheScripts::s_pNumberOfEntriesInSwitchTable = 0;
    *CTheScripts::s_pNumberOfEntriesStillToReadForSwitch = 5;
    CTheScripts::AddToSwitchJumpTable(10, 1000);
    CTheScripts::AddToSwitchJumpTable(20, 2000);
    CTheScripts::AddToSwitchJumpTable(30, 3000);
    assert(*CTheScripts::s_pNumberOfEntriesInSwitchTable == 3);

    *CTheScripts::s_pValueToCheckInSwitchStatement = 20;
    *CTheScripts::s_pSwitchDefaultAddress = 9999;
    int target = 0;
    CTheScripts::UseSwitchJumpTable(&target);
    assert(target == 2000);
    assert(*CTheScripts::s_pNumberOfEntriesInSwitchTable == 0); // Reset
    assert(*CTheScripts::s_pNumberOfEntriesStillToReadForSwitch == 0); // Reset

    // Switch Jump Table default fallthrough
    *CTheScripts::s_pNumberOfEntriesInSwitchTable = 0;
    *CTheScripts::s_pNumberOfEntriesStillToReadForSwitch = 3;
    CTheScripts::AddToSwitchJumpTable(10, 1000);
    CTheScripts::AddToSwitchJumpTable(30, 3000);
    *CTheScripts::s_pValueToCheckInSwitchStatement = 50; // Not in table
    *CTheScripts::s_pSwitchDefaultAddress = 5555;
    target = 0;
    CTheScripts::UseSwitchJumpTable(&target);
    assert(target == 5555); // Must take default address
    assert(*CTheScripts::s_pNumberOfEntriesInSwitchTable == 0);
    assert(*CTheScripts::s_pNumberOfEntriesStillToReadForSwitch == 0);

    // Wipe Local Variable Memory
    std::memset(CTheScripts::s_pLocalVariablesForCurrentMission, 0xFF, 4096);
    CTheScripts::WipeLocalVariableMemoryForMissionScript();
    uint8_t* pLocals = (uint8_t*)CTheScripts::s_pLocalVariablesForCurrentMission;
    for (int i = 0; i < 4096; i++) {
        assert(pLocals[i] == 0);
    }

    printf("[Test] CTheScripts tests PASSED.\n");
}

static void test_running_script() {
    printf("[Test] Running CRunningScript tests...\n");

    CRunningScript s1, s2, s3;
    CRunningScript* pHead = nullptr;

    s1.AddScriptToList(&pHead);
    assert(pHead == &s1);
    assert(s1.m_pNext == nullptr && s1.m_pPrev == nullptr);

    s2.AddScriptToList(&pHead);
    assert(pHead == &s2);
    assert(s2.m_pNext == &s1);
    assert(s1.m_pPrev == &s2);

    s3.AddScriptToList(&pHead);
    assert(pHead == &s3);
    assert(s3.m_pNext == &s2);
    assert(s2.m_pPrev == &s3);

    // Remove middle node (s2)
    s2.RemoveScriptFromList(&pHead);
    assert(pHead == &s3);
    assert(s3.m_pNext == &s1);
    assert(s1.m_pPrev == &s3);

    // Remove head node (s3)
    s3.RemoveScriptFromList(&pHead);
    assert(pHead == &s1);
    assert(s1.m_pPrev == nullptr);

    // Remove last node (s1)
    s1.RemoveScriptFromList(&pHead);
    assert(pHead == nullptr);

    printf("[Test] CRunningScript tests PASSED.\n");
}

int main() {
    printf("========================================\n");
    printf("   Running Scripts & Stats Unit Tests   \n");
    printf("========================================\n");

    test_stats();
    test_cheats();
    test_the_scripts();
    test_running_script();

    printf("========================================\n");
    printf("  ALL SCRIPTS & STATS TESTS PASSED!     \n");
    printf("========================================\n");
    return 0;
}
