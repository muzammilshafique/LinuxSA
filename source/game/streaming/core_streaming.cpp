#include "core_streaming.h"
#include "CKeyGen.h"
#include "CStreamingInfo.h"
#include "game_native.h"
#include <cstdio>

static void native_CStreamingInfo_Init(CStreamingInfo* self) {
    self->Init();
}
static void native_CStreamingInfo_AddToList(CStreamingInfo* self, CStreamingInfo* pHead) {
    self->AddToList(pHead);
}
static void native_CStreamingInfo_RemoveFromList(CStreamingInfo* self) {
    self->RemoveFromList();
}
static CStreamingInfo* native_CStreamingInfo_GetNext(CStreamingInfo* self) {
    return self->GetNext();
}
static CStreamingInfo* native_CStreamingInfo_GetPrev(CStreamingInfo* self) {
    return self->GetPrev();
}
static void native_CStreamingInfo_SetNext(CStreamingInfo* self, CStreamingInfo* pNext) {
    self->SetNext(pNext);
}
static void native_CStreamingInfo_SetPrev(CStreamingInfo* self, CStreamingInfo* pPrev) {
    self->SetPrev(pPrev);
}
static bool native_CStreamingInfo_InList(CStreamingInfo* self) {
    return self->InList();
}
static uint32_t native_CStreamingInfo_GetCdPosn(CStreamingInfo* self) {
    return self->GetCdPosn();
}
static uint32_t native_CStreamingInfo_GetCdSize(CStreamingInfo* self) {
    return self->GetCdSize();
}
static bool native_CStreamingInfo_GetCdPosnAndSize(CStreamingInfo* self, uint32_t& posn, uint32_t& size) {
    return self->GetCdPosnAndSize(posn, size);
}
static void native_CStreamingInfo_SetCdPosnAndSize(CStreamingInfo* self, uint32_t posn, uint32_t size) {
    self->SetCdPosnAndSize(posn, size);
}

void game_native_streaming_init() {
    CStreamingInfo::BindVariables();

    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // CKeyGen hooks
    hook("_ZN7CKeyGen6GetKeyEPKc", (void*)(uint32_t(*)(const char*))CKeyGen::GetKey);
    hook("_ZN7CKeyGen6GetKeyEPKci", (void*)(uint32_t(*)(const char*, int))CKeyGen::GetKey);
    hook("_ZN7CKeyGen15GetUppercaseKeyEPKc", (void*)CKeyGen::GetUppercaseKey);
    hook("_ZN7CKeyGen17AppendStringToKeyEjPKc", (void*)CKeyGen::AppendStringToKey);

    // CStreamingInfo hooks
    hook("_ZN14CStreamingInfo4InitEv", (void*)native_CStreamingInfo_Init);
    hook("_ZN14CStreamingInfo9AddToListEPS_", (void*)native_CStreamingInfo_AddToList);
    hook("_ZN14CStreamingInfo14RemoveFromListEv", (void*)native_CStreamingInfo_RemoveFromList);
    hook("_ZN14CStreamingInfo7GetNextEv", (void*)native_CStreamingInfo_GetNext);
    hook("_ZN14CStreamingInfo7GetPrevEv", (void*)native_CStreamingInfo_GetPrev);
    hook("_ZN14CStreamingInfo7SetNextEPS_", (void*)native_CStreamingInfo_SetNext);
    hook("_ZN14CStreamingInfo7SetPrevEPS_", (void*)native_CStreamingInfo_SetPrev);
    hook("_ZN14CStreamingInfo6InListEv", (void*)native_CStreamingInfo_InList);
    hook("_ZN14CStreamingInfo9GetCdPosnEv", (void*)native_CStreamingInfo_GetCdPosn);
    hook("_ZN14CStreamingInfo9GetCdSizeEv", (void*)native_CStreamingInfo_GetCdSize);
    hook("_ZN14CStreamingInfo16GetCdPosnAndSizeERjS0_", (void*)native_CStreamingInfo_GetCdPosnAndSize);
    hook("_ZN14CStreamingInfo16SetCdPosnAndSizeEjj", (void*)native_CStreamingInfo_SetCdPosnAndSize);

    printf("[Native Streaming] Hooked %d CKeyGen & CStreamingInfo functions.\n", hooked);
}
