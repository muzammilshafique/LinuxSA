#pragma once

#include "CTask.h"
#include <cstdint>
#include <cstddef>

class CPed;
class CEvent;

enum ePrimaryTasks : int32_t {
    TASK_PRIORITY_PHYSICAL_RESPONSE = 0,
    TASK_PRIORITY_EVENT_RESPONSE_TEMP = 1,
    TASK_PRIORITY_EVENT_RESPONSE_NONTEMP = 2,
    TASK_PRIORITY_PRIMARY = 3,
    TASK_PRIORITY_DEFAULT = 4,
    TASK_PRIORITY_MAX = 5
};

enum eSecondaryTasks : int32_t {
    TASK_SECONDARY_ATTACK = 0,
    TASK_SECONDARY_DUCK = 1,
    TASK_SECONDARY_SAY = 2,
    TASK_SECONDARY_FACIAL_COMPLEX = 3,
    TASK_SECONDARY_PARTIAL_ANIM = 4,
    TASK_SECONDARY_IK = 5,
    TASK_SECONDARY_MAX = 6
};

class CTaskManager {
public:
    CTask* m_aPrimaryTasks[TASK_PRIORITY_MAX];     // 0x00 .. 0x28 (5 pointers = 40 bytes)
    CTask* m_aSecondaryTasks[TASK_SECONDARY_MAX]; // 0x28 .. 0x58 (6 pointers = 48 bytes)
    CPed*  m_pPed;                                 // 0x58 .. 0x60 (8 bytes)

    explicit CTaskManager(CPed* ped);
    ~CTaskManager();

    // Primary task management
    CTask* GetActiveTask() const;
    CTask* GetTask(int priority) const;
    void   SetTask(CTask* task, int priority, bool bForce = false);
    void   SetNextSubTask(CTask* task);
    CTask* FindTaskByType(int priority, int taskType) const;
    CTask* FindActiveTaskByType(int taskType) const;

    // Secondary task management
    CTask* GetTaskSecondary(int secondaryPriority) const;
    void   SetTaskSecondary(CTask* task, int secondaryPriority);
    bool   HasTaskSecondary(const CTask* task) const;

    // Subtask traversal
    static CTask* GetSimplestTask(CTask* task);
    CTask*        GetSimplestTask(int priority) const;
    CTask*        GetSimplestActiveTask() const;

    // Task lifecycle and execution
    void ClearTaskEventResponse();
    void Flush();
    void FlushImmediately();
    void StopTimers(const CEvent* event);
    void ParentsControlChildren(CTask* task);
    void ManageTasks();
};
static_assert(sizeof(CTaskManager) == 96, "CTaskManager must be 96 bytes on 64-bit");
static_assert(offsetof(CTaskManager, m_aPrimaryTasks) == 0x00, "m_aPrimaryTasks offset mismatch");
static_assert(offsetof(CTaskManager, m_aSecondaryTasks) == 0x28, "m_aSecondaryTasks offset mismatch");
static_assert(offsetof(CTaskManager, m_pPed) == 0x58, "m_pPed offset mismatch");
