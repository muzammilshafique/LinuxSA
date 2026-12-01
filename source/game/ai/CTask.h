#pragma once

#include <cstdint>
#include <cstddef>

class CPed;
class CEvent;

enum eTaskType : int32_t {
    TASK_NONE = 0,
    TASK_SIMPLE_PLAYER_ON_FIRE = 101,
    TASK_SIMPLE_STAND_STILL = 102,
    TASK_SIMPLE_RUN_ANIM = 103,
    TASK_SIMPLE_SLIDE_TO_COORD = 104,
    TASK_SIMPLE_HIT_FROM_BEHIND = 105,
    TASK_SIMPLE_CAR_ALIGN = 106,
    TASK_SIMPLE_CAR_SET_PED_OUT = 107,
    TASK_SIMPLE_STAND_UP = 108,
    TASK_SIMPLE_ANIM = 109,
    TASK_SIMPLE_GO_TO_POINT = 900,
    TASK_COMPLEX_WANDER = 201,
    TASK_COMPLEX_ENTER_CAR = 202,
    TASK_COMPLEX_LEAVE_CAR = 203,
    TASK_COMPLEX_GO_TO_POINT_AND_STAND_STILL = 926,
    TASK_COMPLEX_MAX = 1000
};

class CTask {
public:
    CTask* m_pParentTask; // 0x08 (0x00 is vptr)

    CTask();
    virtual ~CTask();

    virtual CTask* Clone() const;
    virtual CTask* GetSubTask() const;
    virtual bool   IsSimpleTask() const;
    virtual int    GetTaskType() const;
    virtual void   StopTimer(const CEvent* event);
    virtual bool   MakeAbortable(CPed* ped, int priority, const CEvent* event);

    // Static helper methods
    static bool IsGoToTask(const CTask* task);
    static bool IsTaskPtr(void* ptr);

    // Memory management
    static void* operator new(size_t size);
    static void  operator delete(void* ptr);
};
static_assert(sizeof(CTask) == 16, "CTask must be 16 bytes on 64-bit");
#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
static_assert(offsetof(CTask, m_pParentTask) == 0x08, "CTask parent offset mismatch");

class CTaskSimple : public CTask {
public:
    CTaskSimple();
    ~CTaskSimple() override;

    bool   IsSimpleTask() const override { return true; }
    CTask* GetSubTask() const override { return nullptr; }

    virtual bool ProcessPed(CPed* ped);
    virtual bool SetPedPosition(CPed* ped);
};
static_assert(sizeof(CTaskSimple) == 16, "CTaskSimple must be 16 bytes on 64-bit");

class CTaskComplex : public CTask {
public:
    CTask* m_pSubTask; // 0x10

    CTaskComplex();
    ~CTaskComplex() override;

    bool   IsSimpleTask() const override { return false; }
    CTask* GetSubTask() const override { return m_pSubTask; }
    virtual void SetSubTask(CTask* subTask);

    virtual CTask* CreateNextSubTask(CPed* ped);
    virtual CTask* CreateFirstSubTask(CPed* ped);
    virtual CTask* ControlSubTask(CPed* ped);

    bool MakeAbortable(CPed* ped, int priority, const CEvent* event) override;
};
static_assert(sizeof(CTaskComplex) == 24, "CTaskComplex must be 24 bytes on 64-bit");
static_assert(offsetof(CTaskComplex, m_pSubTask) == 0x10, "CTaskComplex subtask offset mismatch");
#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic pop
#endif
