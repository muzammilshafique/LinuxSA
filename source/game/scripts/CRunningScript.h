#pragma once

#include <cstdint>
#include <cstddef>

class CRunningScript {
public:
    CRunningScript* m_pNext; // offset 0
    CRunningScript* m_pPrev; // offset 8
    char            m_szName[8]; // offset 16

    CRunningScript() : m_pNext(nullptr), m_pPrev(nullptr) {
        m_szName[0] = '\0';
    }

    void AddScriptToList(CRunningScript** ppHead);
    void RemoveScriptFromList(CRunningScript** ppHead);
};

static_assert(offsetof(CRunningScript, m_pNext) == 0, "CRunningScript::m_pNext offset mismatch");
static_assert(offsetof(CRunningScript, m_pPrev) == 8, "CRunningScript::m_pPrev offset mismatch");
static_assert(offsetof(CRunningScript, m_szName) == 16, "CRunningScript::m_szName offset mismatch");
