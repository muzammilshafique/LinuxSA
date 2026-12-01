#include "CRunningScript.h"

void CRunningScript::AddScriptToList(CRunningScript** ppHead) {
    if (!ppHead) return;
    CRunningScript* head = *ppHead;
    m_pNext = head;
    m_pPrev = nullptr;
    if (head) {
        head->m_pPrev = this;
    }
    *ppHead = this;
}

void CRunningScript::RemoveScriptFromList(CRunningScript** ppHead) {
    if (!ppHead) return;
    if (m_pPrev) {
        m_pPrev->m_pNext = m_pNext;
    } else {
        *ppHead = m_pNext;
    }
    if (m_pNext) {
        m_pNext->m_pPrev = m_pPrev;
    }
}
