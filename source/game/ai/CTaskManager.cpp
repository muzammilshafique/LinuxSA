#include "CTaskManager.h"
#include <cstring>

CTaskManager::CTaskManager(CPed* ped)
    : m_pPed(ped) {
    for (int i = 0; i < TASK_PRIORITY_MAX; i++) {
        m_aPrimaryTasks[i] = nullptr;
    }
    for (int i = 0; i < TASK_SECONDARY_MAX; i++) {
        m_aSecondaryTasks[i] = nullptr;
    }
}

CTaskManager::~CTaskManager() {
    FlushImmediately();
}

CTask* CTaskManager::GetActiveTask() const {
    for (int i = 0; i < TASK_PRIORITY_MAX; i++) {
        if (m_aPrimaryTasks[i]) {
            return m_aPrimaryTasks[i];
        }
    }
    return nullptr;
}

CTask* CTaskManager::GetTask(int priority) const {
    if (priority >= 0 && priority < TASK_PRIORITY_MAX) {
        return m_aPrimaryTasks[priority];
    }
    return nullptr;
}

void CTaskManager::SetTask(CTask* task, int priority, bool /*bForce*/) {
    if (priority < 0 || priority >= TASK_PRIORITY_MAX) return;

    if (m_aPrimaryTasks[priority] == task) return;

    if (m_aPrimaryTasks[priority]) {
        delete m_aPrimaryTasks[priority];
        m_aPrimaryTasks[priority] = nullptr;
    }

    m_aPrimaryTasks[priority] = task;

    if (task && !task->IsSimpleTask()) {
        auto* complexTask = static_cast<CTaskComplex*>(task);
        CTask* firstSub = complexTask->CreateFirstSubTask(m_pPed);
        if (firstSub) {
            complexTask->SetSubTask(firstSub);
        }
    }
}

void CTaskManager::SetNextSubTask(CTask* task) {
    if (!task) return;
    auto* parent = static_cast<CTaskComplex*>(task->m_pParentTask);
    if (!parent) return;

    CTask* nextSub = parent->CreateNextSubTask(m_pPed);
    parent->SetSubTask(nextSub);
    if (!nextSub) {
        SetNextSubTask(parent);
    }
}

CTask* CTaskManager::FindTaskByType(int priority, int taskType) const {
    if (priority < 0 || priority >= TASK_PRIORITY_MAX) return nullptr;

    CTask* current = m_aPrimaryTasks[priority];
    while (current) {
        if (current->GetTaskType() == taskType) {
            return current;
        }
        current = current->GetSubTask();
    }
    return nullptr;
}

CTask* CTaskManager::FindActiveTaskByType(int taskType) const {
    CTask* current = GetActiveTask();
    while (current) {
        if (current->GetTaskType() == taskType) {
            return current;
        }
        current = current->GetSubTask();
    }
    return nullptr;
}

CTask* CTaskManager::GetTaskSecondary(int secondaryPriority) const {
    if (secondaryPriority >= 0 && secondaryPriority < TASK_SECONDARY_MAX) {
        return m_aSecondaryTasks[secondaryPriority];
    }
    return nullptr;
}

void CTaskManager::SetTaskSecondary(CTask* task, int secondaryPriority) {
    if (secondaryPriority < 0 || secondaryPriority >= TASK_SECONDARY_MAX) return;

    if (m_aSecondaryTasks[secondaryPriority] == task) return;

    if (m_aSecondaryTasks[secondaryPriority]) {
        delete m_aSecondaryTasks[secondaryPriority];
        m_aSecondaryTasks[secondaryPriority] = nullptr;
    }

    m_aSecondaryTasks[secondaryPriority] = task;

    if (task && !task->IsSimpleTask()) {
        auto* complexTask = static_cast<CTaskComplex*>(task);
        CTask* firstSub = complexTask->CreateFirstSubTask(m_pPed);
        if (firstSub) {
            complexTask->SetSubTask(firstSub);
        }
    }
}

bool CTaskManager::HasTaskSecondary(const CTask* task) const {
    if (!task) return false;
    for (int i = 0; i < TASK_SECONDARY_MAX; i++) {
        if (m_aSecondaryTasks[i] == task) {
            return true;
        }
    }
    return false;
}

CTask* CTaskManager::GetSimplestTask(CTask* task) {
    if (!task) return nullptr;
    CTask* current = task;
    while (current->GetSubTask()) {
        current = current->GetSubTask();
    }
    return current;
}

CTask* CTaskManager::GetSimplestTask(int priority) const {
    if (priority < 0 || priority >= TASK_PRIORITY_MAX) return nullptr;
    return GetSimplestTask(m_aPrimaryTasks[priority]);
}

CTask* CTaskManager::GetSimplestActiveTask() const {
    return GetSimplestTask(GetActiveTask());
}

void CTaskManager::ClearTaskEventResponse() {
    if (m_aPrimaryTasks[TASK_PRIORITY_EVENT_RESPONSE_TEMP]) {
        delete m_aPrimaryTasks[TASK_PRIORITY_EVENT_RESPONSE_TEMP];
        m_aPrimaryTasks[TASK_PRIORITY_EVENT_RESPONSE_TEMP] = nullptr;
    } else if (m_aPrimaryTasks[TASK_PRIORITY_EVENT_RESPONSE_NONTEMP]) {
        delete m_aPrimaryTasks[TASK_PRIORITY_EVENT_RESPONSE_NONTEMP];
        m_aPrimaryTasks[TASK_PRIORITY_EVENT_RESPONSE_NONTEMP] = nullptr;
    }
}

void CTaskManager::Flush() {
    FlushImmediately();
}

void CTaskManager::FlushImmediately() {
    for (int i = 0; i < TASK_PRIORITY_MAX; i++) {
        if (m_aPrimaryTasks[i]) {
            delete m_aPrimaryTasks[i];
            m_aPrimaryTasks[i] = nullptr;
        }
    }
    for (int i = 0; i < TASK_SECONDARY_MAX; i++) {
        if (m_aSecondaryTasks[i]) {
            delete m_aSecondaryTasks[i];
            m_aSecondaryTasks[i] = nullptr;
        }
    }
}

void CTaskManager::StopTimers(const CEvent* event) {
    for (int i = 0; i < TASK_PRIORITY_MAX; i++) {
        CTask* current = m_aPrimaryTasks[i];
        while (current) {
            current->StopTimer(event);
            current = current->GetSubTask();
        }
    }
    for (int i = 0; i < TASK_SECONDARY_MAX; i++) {
        CTask* current = m_aSecondaryTasks[i];
        while (current) {
            current->StopTimer(event);
            current = current->GetSubTask();
        }
    }
}

void CTaskManager::ParentsControlChildren(CTask* task) {
    if (!task || task->IsSimpleTask()) return;
    auto* complexTask = static_cast<CTaskComplex*>(task);
    CTask* sub = complexTask->m_pSubTask;
    if (sub) {
        ParentsControlChildren(sub);
        CTask* newSub = complexTask->ControlSubTask(m_pPed);
        if (newSub != sub) {
            complexTask->SetSubTask(newSub);
        }
    }
}

void CTaskManager::ManageTasks() {
    CTask* active = GetActiveTask();
    if (active) {
        ParentsControlChildren(active);
    }
}
