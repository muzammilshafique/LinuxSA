#include <cassert>
#include <cstdio>
#include <cstring>
#include "streaming/CKeyGen.h"
#include "streaming/CStreamingInfo.h"

extern "C" uintptr_t game_native_find_symbol(const char *) {
    return 0;
}

extern "C" bool game_native_hook(const char *, uintptr_t) {
    return true;
}

static void test_keygen() {
    assert(CKeyGen::GetKey(nullptr) == 0xFFFFFFFF);
    assert(CKeyGen::GetKey("") == 0xFFFFFFFF);

    uint32_t infernusKey = CKeyGen::GetKey("infernus");
    assert(infernusKey != 0 && infernusKey != 0xFFFFFFFF);

    // Case-insensitive uppercase test
    uint32_t upper1 = CKeyGen::GetUppercaseKey("infernus");
    uint32_t upper2 = CKeyGen::GetUppercaseKey("INFERNUS");
    uint32_t upper3 = CKeyGen::GetUppercaseKey("InFeRnUs");
    assert(upper1 == upper2);
    assert(upper2 == upper3);

    // Length-limited test
    uint32_t keyHell = CKeyGen::GetKey("hell");
    uint32_t keyHelloLen4 = CKeyGen::GetKey("hello", 4);
    assert(keyHell == keyHelloLen4);

    // Append test
    uint32_t keyInfe = CKeyGen::GetKey("infe");
    uint32_t keyCombined = CKeyGen::AppendStringToKey(keyInfe, "rnus");
    assert(keyCombined == infernusKey);
}

static void test_streaming_info() {
    assert(sizeof(CStreamingInfo) == 20);

    CStreamingInfo pool[4];
    CStreamingInfo::ms_pArrayBase = pool;

    for (int i = 0; i < 4; i++) {
        pool[i].Init();
        assert(pool[i].m_nNextIndex == -1);
        assert(pool[i].m_nPrevIndex == -1);
        assert(pool[i].m_nNextIndexOnCd == 0xFFFF);
        assert(!pool[i].InList());
    }

    // Set & Get CdPosn/Size
    pool[1].SetCdPosnAndSize(500, 100);
    assert(pool[1].GetCdSize() == 100);
    assert(pool[1].GetCdPosn() == 500);

    uint32_t posn = 0, size = 0;
    bool ok = pool[1].GetCdPosnAndSize(posn, size);
    assert(ok);
    assert(posn == 500 && size == 100);

    // List linking test
    // pool[0] is the list sentinel head
    pool[0].m_nNextIndex = 0;
    pool[0].m_nPrevIndex = 0;

    pool[1].AddToList(&pool[0]);
    assert(pool[0].GetNext() == &pool[1]);
    assert(pool[1].GetPrev() == &pool[0]);
    assert(pool[1].InList());

    // Insert pool[2] after pool[1]
    pool[2].AddToList(&pool[1]);
    assert(pool[1].GetNext() == &pool[2]);
    assert(pool[2].GetPrev() == &pool[1]);

    // Remove pool[1]
    pool[1].RemoveFromList();
    assert(!pool[1].InList());
    assert(pool[0].GetNext() == &pool[2]);
    assert(pool[2].GetPrev() == &pool[0]);
}

int main() {
    printf("[Test] Running Streaming Subsystem Unit Tests...\n");
    test_keygen();
    test_streaming_info();
    printf("[Test] All Streaming Subsystem Unit Tests Passed Successfully!\n");
    return 0;
}
