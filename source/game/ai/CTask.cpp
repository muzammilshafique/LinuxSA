#include "CTask.h"
#include <cstdlib>

// CTask Implementation
CTask::CTask()
    : m_pParentTask(nullptr) {
}

CTask::~CTask() {
}

CTask* CTask::Clone() const {
    return nullptr;
}

CTask* CTask::GetSubTask() const {
    return nullptr;
}

bool CTask::IsSimpleTask() const {
    return false;
}

int CTask::GetTaskType() const {
    return TASK_NONE;
}

void CTask::StopTimer(const CEvent* /*event*/) {
}

bool CTask::MakeAbortable(CPed* /*ped*/, int /*priority*/, const CEvent* /*event*/) {
    return true;
}

bool CTask::IsGoToTask(const CTask* task) {
    if (!task) return false;
    int type = task->GetTaskType();
    return type == TASK_SIMPLE_GO_TO_POINT || type == TASK_COMPLEX_GO_TO_POINT_AND_STAND_STILL;
}

bool CTask::IsTaskPtr(void* ptr) {
    return ptr != nullptr;
}

void* CTask::operator new(size_t size) {
    return ::malloc(size);
}

void CTask::operator delete(void* ptr) {
    if (ptr) {
        ::free(ptr);
    }
}

// CTaskSimple Implementation
CTaskSimple::CTaskSimple()
    : CTask() {
}

CTaskSimple::~CTaskSimple() {
}

bool CTaskSimple::ProcessPed(CPed* /*ped*/) {
    return false;
}

bool CTaskSimple::SetPedPosition(CPed* /*ped*/) {
    return false;
}

// CTaskComplex Implementation
CTaskComplex::CTaskComplex()
    : CTask()
    , m_pSubTask(nullptr) {
}

CTaskComplex::~CTaskComplex() {
    if (m_pSubTask) {
        delete m_pSubTask;
        m_pSubTask = nullptr;
    }
}

void CTaskComplex::SetSubTask(CTask* subTask) {
    if (m_pSubTask == subTask) return;
    if (m_pSubTask) {
        delete m_pSubTask;
    }
    m_pSubTask = subTask;
    if (m_pSubTask) {
        m_pSubTask->m_pParentTask = this;
    }
}

CTask* CTaskComplex::CreateNextSubTask(CPed* /*ped*/) {
    return nullptr;
}

CTask* CTaskComplex::CreateFirstSubTask(CPed* /*ped*/) {
    return nullptr;
}

CTask* CTaskComplex::ControlSubTask(CPed* /*ped*/) {
    return nullptr;
}

bool CTaskComplex::MakeAbortable(CPed* ped, int priority, const CEvent* event) {
    if (m_pSubTask) {
        return m_pSubTask->MakeAbortable(ped, priority, event);
    }
    return true;
}
