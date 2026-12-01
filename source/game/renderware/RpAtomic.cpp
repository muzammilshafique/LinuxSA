#include "RpAtomic.h"
#include <cstring>

RpAtomic::RpAtomic() {
    object.object.type = 1; // rpATOMIC
    object.object.subType = 0;
    object.object.flags = 0;
    object.object.privateFlags = 0;
    object.object._pad = 0;
    object.object.parent = nullptr; // frame
    object.lInFrame.next = nullptr;
    object.lInFrame.prev = nullptr;
    object.sync = nullptr;

    repEntry = nullptr;
    geometry = nullptr;
    boundingSphere = {0.0f, 0.0f, 0.0f, 0.0f};
    worldBoundingSphere = {0.0f, 0.0f, 0.0f, 0.0f};
    clump = nullptr;
    inClumpLink.next = nullptr;
    inClumpLink.prev = nullptr;
    renderCallBack = nullptr;
    interpolator = nullptr;
    flags = 0x05; // rpATOMICCOLLISIONTEST | rpATOMICRENDER
    _padFlags = 0;
    _padEnd = 0;
}

RpAtomic::RpAtomic(RpGeometry* pGeom) : RpAtomic() {
    SetGeometry(pGeom);
}

RpAtomic::~RpAtomic() {
    if (geometry) {
        geometry->RemoveRef();
        geometry = nullptr;
    }
}

RpGeometry* RpAtomic::GetGeometry() {
    return geometry;
}

const RpGeometry* RpAtomic::GetGeometry() const {
    return geometry;
}

void RpAtomic::SetGeometry(RpGeometry* pGeom, uint32_t /*flags*/) {
    if (geometry == pGeom) {
        return;
    }
    if (pGeom) {
        pGeom->AddRef();
    }
    if (geometry) {
        geometry->RemoveRef();
    }
    geometry = pGeom;
}

RwFrame* RpAtomic::GetFrame() {
    return static_cast<RwFrame*>(object.object.parent);
}

const RwFrame* RpAtomic::GetFrame() const {
    return static_cast<const RwFrame*>(object.object.parent);
}

void RpAtomic::SetFrame(RwFrame* pFrame) {
    object.object.parent = pFrame;
    object.object.privateFlags |= 0x01; // frame changed
}

const RwSphere& RpAtomic::GetBoundingSphere() const {
    return boundingSphere;
}

void RpAtomic::SetBoundingSphere(const RwSphere& sphere) {
    boundingSphere = sphere;
}

RpClump* RpAtomic::GetClump() {
    return clump;
}

const RpClump* RpAtomic::GetClump() const {
    return clump;
}

void RpAtomic::SetClump(RpClump* pClump) {
    clump = pClump;
}

RpAtomicCallBackRender RpAtomic::GetRenderCallback() const {
    return renderCallBack;
}

void RpAtomic::SetRenderCallback(RpAtomicCallBackRender callback) {
    renderCallBack = callback;
}

uint16_t RpAtomic::GetFlags() const {
    return flags;
}

void RpAtomic::SetFlags(uint16_t newFlags) {
    flags = newFlags;
}

// RpClump Implementation
RpClump::RpClump() {
    object.type = 2; // rpCLUMP
    object.subType = 0;
    object.flags = 0;
    object.privateFlags = 0;
    object._pad = 0;
    object.parent = nullptr;
    atomicList.link.next = &atomicList.link;
    atomicList.link.prev = &atomicList.link;
    lightList.link.next = &lightList.link;
    lightList.link.prev = &lightList.link;
    cameraList.link.next = &cameraList.link;
    cameraList.link.prev = &cameraList.link;
    callback = nullptr;
}

RpClump::~RpClump() {
}

void RpClump::AddAtomic(RpAtomic* atomic) {
    if (!atomic) return;
    atomic->SetClump(this);
    // Link to atomicList
    atomic->inClumpLink.next = atomicList.link.next;
    atomic->inClumpLink.prev = &atomicList.link;
    atomicList.link.next->prev = &atomic->inClumpLink;
    atomicList.link.next = &atomic->inClumpLink;
}

void RpClump::RemoveAtomic(RpAtomic* atomic) {
    if (!atomic || atomic->GetClump() != this) return;
    if (atomic->inClumpLink.next && atomic->inClumpLink.prev) {
        atomic->inClumpLink.prev->next = atomic->inClumpLink.next;
        atomic->inClumpLink.next->prev = atomic->inClumpLink.prev;
        atomic->inClumpLink.next = nullptr;
        atomic->inClumpLink.prev = nullptr;
    }
    atomic->SetClump(nullptr);
}

int RpClump::GetNumAtomics() const {
    int count = 0;
    for (const RwLLLink* cur = atomicList.link.next; cur != &atomicList.link; cur = cur->next) {
        count++;
    }
    return count;
}
