#include "CTheScripts.h"
#include <cstring>
#include <algorithm>

static uint16_t    s_fallbackNumberOfEntriesStillToReadForSwitch = 0;
static uint16_t    s_fallbackNumberOfEntriesInSwitchTable = 0;
static tSwitchCase s_fallbackSwitchJumpTable[64] = {};
static int         s_fallbackValueToCheckInSwitchStatement = 0;
static uint8_t     s_fallbackSwitchDefaultExists = 0;
static int         s_fallbackSwitchDefaultAddress = 0;
static uint8_t     s_fallbackLocalVariablesForCurrentMission[4096] = {0};

uint16_t*    CTheScripts::s_pNumberOfEntriesStillToReadForSwitch = &s_fallbackNumberOfEntriesStillToReadForSwitch;
uint16_t*    CTheScripts::s_pNumberOfEntriesInSwitchTable = &s_fallbackNumberOfEntriesInSwitchTable;
tSwitchCase* CTheScripts::s_pSwitchJumpTable = s_fallbackSwitchJumpTable;
int*         CTheScripts::s_pValueToCheckInSwitchStatement = &s_fallbackValueToCheckInSwitchStatement;
uint8_t*     CTheScripts::s_pSwitchDefaultExists = &s_fallbackSwitchDefaultExists;
int*         CTheScripts::s_pSwitchDefaultAddress = &s_fallbackSwitchDefaultAddress;
void*        CTheScripts::s_pLocalVariablesForCurrentMission = s_fallbackLocalVariablesForCurrentMission;

#ifndef GTASA_TEST_ENV
#include "game_native.h"
#endif

void CTheScripts::BindVariables() {
#ifndef GTASA_TEST_ENV
    uint16_t* pToRead = (uint16_t*)game_native_find_symbol("_ZN11CTheScripts35NumberOfEntriesStillToReadForSwitchE");
    if (pToRead) s_pNumberOfEntriesStillToReadForSwitch = pToRead;

    uint16_t* pEntries = (uint16_t*)game_native_find_symbol("_ZN11CTheScripts28NumberOfEntriesInSwitchTableE");
    if (pEntries) s_pNumberOfEntriesInSwitchTable = pEntries;

    tSwitchCase* pTable = (tSwitchCase*)game_native_find_symbol("_ZN11CTheScripts15SwitchJumpTableE");
    if (pTable) s_pSwitchJumpTable = pTable;

    int* pValue = (int*)game_native_find_symbol("_ZN11CTheScripts29ValueToCheckInSwitchStatementE");
    if (pValue) s_pValueToCheckInSwitchStatement = pValue;

    uint8_t* pDefExists = (uint8_t*)game_native_find_symbol("_ZN11CTheScripts19SwitchDefaultExistsE");
    if (pDefExists) s_pSwitchDefaultExists = pDefExists;

    int* pDefAddr = (int*)game_native_find_symbol("_ZN11CTheScripts20SwitchDefaultAddressE");
    if (pDefAddr) s_pSwitchDefaultAddress = pDefAddr;

    void* pLocals = (void*)game_native_find_symbol("_ZN11CTheScripts31LocalVariablesForCurrentMissionE");
    if (pLocals) s_pLocalVariablesForCurrentMission = pLocals;
#endif
}

void CTheScripts::AddToSwitchJumpTable(int switchValue, int targetOffset) {
    if (s_pNumberOfEntriesInSwitchTable && s_pSwitchJumpTable) {
        uint16_t idx = *s_pNumberOfEntriesInSwitchTable;
        s_pSwitchJumpTable[idx].switchValue = switchValue;
        s_pSwitchJumpTable[idx].targetOffset = targetOffset;
        *s_pNumberOfEntriesInSwitchTable = idx + 1;
    }
}

void CTheScripts::UseSwitchJumpTable(int* outTargetOffset) {
    if (!outTargetOffset) return;
    *outTargetOffset = 0;
    if (!s_pNumberOfEntriesInSwitchTable || !s_pSwitchJumpTable || !s_pValueToCheckInSwitchStatement) {
        return;
    }

    int count = (int)*s_pNumberOfEntriesInSwitchTable;
    int checkVal = *s_pValueToCheckInSwitchStatement;
    int targetOffset = 0;

    int high = count - 1;
    int low = 0;
    while (high - low > 1) {
        int mid = (high + low) >> 1;
        if (checkVal == s_pSwitchJumpTable[mid].switchValue) {
            targetOffset = s_pSwitchJumpTable[mid].targetOffset;
            goto done;
        }
        if (checkVal > s_pSwitchJumpTable[mid].switchValue) {
            low = mid;
        } else {
            high = mid;
        }
    }

    if (count > 0 && checkVal == s_pSwitchJumpTable[high].switchValue) {
        targetOffset = s_pSwitchJumpTable[high].targetOffset;
    } else if (count > 0 && checkVal == s_pSwitchJumpTable[low].switchValue) {
        targetOffset = s_pSwitchJumpTable[low].targetOffset;
    } else if (s_pSwitchDefaultAddress) {
        // In GTA SCM, if no case matches, execution jumps to SwitchDefaultAddress (which is either
        // the explicit default label or the exit instruction right after the switch block).
        targetOffset = *s_pSwitchDefaultAddress;
    }

done:
    *outTargetOffset = targetOffset;

    // Reset switch statement state (must clear all 5 variables matching libGame.so)
    if (s_pNumberOfEntriesStillToReadForSwitch) *s_pNumberOfEntriesStillToReadForSwitch = 0;
    if (s_pValueToCheckInSwitchStatement) *s_pValueToCheckInSwitchStatement = 0;
    if (s_pSwitchDefaultExists) *s_pSwitchDefaultExists = 0;
    if (s_pSwitchDefaultAddress) *s_pSwitchDefaultAddress = 0;
    if (s_pNumberOfEntriesInSwitchTable) *s_pNumberOfEntriesInSwitchTable = 0;
}

void CTheScripts::WipeLocalVariableMemoryForMissionScript() {
    if (s_pLocalVariablesForCurrentMission) {
        std::memset(s_pLocalVariablesForCurrentMission, 0, 4096);
    }
}
