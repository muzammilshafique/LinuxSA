#include <cassert>
#include <cstdio>
#include <cstring>
#include <cmath>

#define GTASA_TEST_ENV 1
#include "ai/CTask.h"
#include "ai/CTaskManager.h"
#include "ai/CPathFind.h"

// Concrete test task classes
class CTestSimpleTask : public CTaskSimple {
    int m_taskType;
public:
    explicit CTestSimpleTask(int type = TASK_SIMPLE_STAND_STILL)
        : m_taskType(type) {}

    int GetTaskType() const override { return m_taskType; }
};

class CTestComplexTask : public CTaskComplex {
    int m_taskType;
public:
    explicit CTestComplexTask(int type = TASK_COMPLEX_WANDER)
        : m_taskType(type) {}

    int GetTaskType() const override { return m_taskType; }
};

static void test_task_hierarchy() {
    printf("[Test] Running CTask & task hierarchy tests...\n");

    static_assert(sizeof(CTask) == 16, "CTask must be 16 bytes");
    static_assert(sizeof(CTaskSimple) == 16, "CTaskSimple must be 16 bytes");
    static_assert(sizeof(CTaskComplex) == 24, "CTaskComplex must be 24 bytes");

    CTestSimpleTask simpleTask(TASK_SIMPLE_STAND_STILL);
    assert(simpleTask.IsSimpleTask());
    assert(simpleTask.GetSubTask() == nullptr);
    assert(simpleTask.GetTaskType() == TASK_SIMPLE_STAND_STILL);

    CTestComplexTask complexParent(TASK_COMPLEX_WANDER);
    assert(!complexParent.IsSimpleTask());
    assert(complexParent.GetSubTask() == nullptr);
    assert(complexParent.GetTaskType() == TASK_COMPLEX_WANDER);

    // Subtask attachment and parent linking
    auto* subTask = new CTestSimpleTask(TASK_SIMPLE_RUN_ANIM);
    complexParent.SetSubTask(subTask);
    assert(complexParent.GetSubTask() == subTask);
    assert(subTask->m_pParentTask == &complexParent);

    // IsGoToTask verification
    CTestSimpleTask goToSimple(TASK_SIMPLE_GO_TO_POINT);
    assert(CTask::IsGoToTask(&goToSimple));

    CTestComplexTask goToComplex(TASK_COMPLEX_GO_TO_POINT_AND_STAND_STILL);
    assert(CTask::IsGoToTask(&goToComplex));

    assert(!CTask::IsGoToTask(&simpleTask));
    assert(!CTask::IsGoToTask(nullptr));

    printf("[Test] CTask & task hierarchy tests PASSED.\n");
}

static void test_task_manager() {
    printf("[Test] Running CTaskManager tests...\n");

    static_assert(sizeof(CTaskManager) == 96, "CTaskManager must be 96 bytes");

    CTaskManager manager(nullptr);
    assert(manager.GetActiveTask() == nullptr);
    assert(manager.GetSimplestActiveTask() == nullptr);

    // Priority ordering
    auto* taskPrimary = new CTestComplexTask(TASK_COMPLEX_WANDER);
    manager.SetTask(taskPrimary, TASK_PRIORITY_PRIMARY);
    assert(manager.GetActiveTask() == taskPrimary);
    assert(manager.GetTask(TASK_PRIORITY_PRIMARY) == taskPrimary);

    auto* taskPhysical = new CTestSimpleTask(TASK_SIMPLE_PLAYER_ON_FIRE);
    manager.SetTask(taskPhysical, TASK_PRIORITY_PHYSICAL_RESPONSE);
    // Priority 0 overrides priority 3 as active task
    assert(manager.GetActiveTask() == taskPhysical);

    // Nested subtask traversal: complexParent -> complexChild -> simpleLeaf
    auto* complexA = new CTestComplexTask(TASK_COMPLEX_ENTER_CAR);
    auto* complexB = new CTestComplexTask(TASK_COMPLEX_GO_TO_POINT_AND_STAND_STILL);
    auto* simpleC  = new CTestSimpleTask(TASK_SIMPLE_SLIDE_TO_COORD);

    complexB->SetSubTask(simpleC);
    complexA->SetSubTask(complexB);

    assert(CTaskManager::GetSimplestTask(complexA) == simpleC);

    // Setting nested task as default priority
    manager.SetTask(complexA, TASK_PRIORITY_DEFAULT);
    assert(manager.FindTaskByType(TASK_PRIORITY_DEFAULT, TASK_SIMPLE_SLIDE_TO_COORD) == simpleC);
    assert(manager.FindTaskByType(TASK_PRIORITY_DEFAULT, TASK_COMPLEX_GO_TO_POINT_AND_STAND_STILL) == complexB);
    assert(manager.FindTaskByType(TASK_PRIORITY_DEFAULT, TASK_COMPLEX_ENTER_CAR) == complexA);
    assert(manager.FindTaskByType(TASK_PRIORITY_DEFAULT, TASK_NONE) == nullptr);

    // Secondary tasks
    auto* taskDuck = new CTestSimpleTask(TASK_SIMPLE_STAND_STILL);
    manager.SetTaskSecondary(taskDuck, TASK_SECONDARY_DUCK);
    assert(manager.GetTaskSecondary(TASK_SECONDARY_DUCK) == taskDuck);
    assert(manager.HasTaskSecondary(taskDuck));

    CTestSimpleTask nonAttachedTask;
    assert(!manager.HasTaskSecondary(&nonAttachedTask));

    // Clear event responses
    auto* tempResponse = new CTestSimpleTask(TASK_SIMPLE_HIT_FROM_BEHIND);
    manager.SetTask(tempResponse, TASK_PRIORITY_EVENT_RESPONSE_TEMP);
    assert(manager.GetTask(TASK_PRIORITY_EVENT_RESPONSE_TEMP) == tempResponse);
    manager.ClearTaskEventResponse();
    assert(manager.GetTask(TASK_PRIORITY_EVENT_RESPONSE_TEMP) == nullptr);

    // Clean flush
    manager.FlushImmediately();
    assert(manager.GetActiveTask() == nullptr);
    for (int i = 0; i < TASK_PRIORITY_MAX; i++) {
        assert(manager.GetTask(i) == nullptr);
    }
    for (int i = 0; i < TASK_SECONDARY_MAX; i++) {
        assert(manager.GetTaskSecondary(i) == nullptr);
    }

    printf("[Test] CTaskManager tests PASSED.\n");
}

static void test_pathfind() {
    printf("[Test] Running CPathFind & CPathNode tests...\n");

    static_assert(sizeof(CNodeAddress) == 4, "CNodeAddress must be 4 bytes");

    CNodeAddress addr1(5, 12);
    CNodeAddress addr2(5, 12);
    CNodeAddress addr3(6, 12);
    assert(addr1 == addr2);
    assert(addr1 != addr3);
    assert(addr1.IsAreaValid());

    CNodeAddress invalidAddr;
    assert(!invalidAddr.IsAreaValid());

    // Coordinate to Region conversions ([-3000, 3000] -> [0..7])
    assert(CPathFind::FindXRegionForCoors(-3000.0f) == 0);
    assert(CPathFind::FindYRegionForCoors(-3000.0f) == 0);
    assert(CPathFind::FindXRegionForCoors(0.0f) == 4);
    assert(CPathFind::FindYRegionForCoors(0.0f) == 4);
    assert(CPathFind::FindXRegionForCoors(2999.0f) == 7);
    assert(CPathFind::FindYRegionForCoors(2999.0f) == 7);

    // Clamping to [0, 7]
    assert(CPathFind::FindXRegionForCoors(-10000.0f) == 0);
    assert(CPathFind::FindXRegionForCoors(10000.0f) == 7);

    // Region to Coordinate conversions
    assert(std::fabs(CPathFind::FindXCoorsForRegion(0) - (-3000.0f)) < 1e-4f);
    assert(std::fabs(CPathFind::FindXCoorsForRegion(4) - (0.0f)) < 1e-4f);
    assert(std::fabs(CPathFind::FindXCoorsForRegion(7) - (2250.0f)) < 1e-4f);

    // AreNodesLoadedForArea bounds query
    assert(CPathFind::AreNodesLoadedForArea(-2000.0f, -2000.0f, 2000.0f, 2000.0f));

    // CPathNode coordinate compression (8.0f precision)
    CPathNode node;
    CVector originalPos(123.5f, -456.25f, 78.125f);
    node.SetCoors(originalPos);
    CVector decompressed = node.GetCoors();
    assert(std::fabs(decompressed.x - originalPos.x) < 0.125f);
    assert(std::fabs(decompressed.y - originalPos.y) < 0.125f);
    assert(std::fabs(decompressed.z - originalPos.z) < 0.125f);

    // Adjacency test
    assert(CPathFind::These2NodesAreAdjacent(addr1, addr2));
    assert(CPathFind::These2NodesAreAdjacent(addr1, addr3));
    CNodeAddress farAddr(10, 100);
    assert(!CPathFind::These2NodesAreAdjacent(addr1, farAddr));

    printf("[Test] CPathFind & CPathNode tests PASSED.\n");
}

int main() {
    printf("========================================\n");
    printf("      Running Core AI Unit Tests        \n");
    printf("========================================\n");

    test_task_hierarchy();
    test_task_manager();
    test_pathfind();

    printf("========================================\n");
    printf("      ALL CORE AI TESTS PASSED!         \n");
    printf("========================================\n");
    return 0;
}
