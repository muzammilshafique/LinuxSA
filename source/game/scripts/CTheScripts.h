#pragma once

#include <cstdint>
#include <cstddef>

struct tSwitchCase {
    int switchValue;
    int targetOffset;
};

class CTheScripts {
public:
    static uint16_t*    s_pNumberOfEntriesStillToReadForSwitch;
    static uint16_t*    s_pNumberOfEntriesInSwitchTable;
    static tSwitchCase* s_pSwitchJumpTable;
    static int*         s_pValueToCheckInSwitchStatement;
    static uint8_t*     s_pSwitchDefaultExists;
    static int*         s_pSwitchDefaultAddress;
    static void*        s_pLocalVariablesForCurrentMission;

    static void BindVariables();

    static void AddToSwitchJumpTable(int switchValue, int targetOffset);
    static void UseSwitchJumpTable(int* outTargetOffset);
    static void WipeLocalVariableMemoryForMissionScript();
};
