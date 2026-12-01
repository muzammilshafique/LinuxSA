#pragma once

#include "rw_types.h"
#include "RpGeometry.h"
#include <cstdint>
#include <cstddef>

struct RpClump;
struct RpAtomic;

typedef RpAtomic* (*RpAtomicCallBackRender)(RpAtomic* atomic);

struct RpAtomic {
    RwObjectHasFrame        object;               // 0x00 .. 0x28 (frame pointer at 0x08)
    void*                   repEntry;             // 0x28
    RpGeometry*             geometry;             // 0x30 (48 bytes)
    RwSphere                boundingSphere;       // 0x38 (56 bytes)
    RwSphere                worldBoundingSphere;  // 0x48 (72 bytes)
    RpClump*                clump;                // 0x58
    RwLLLink                inClumpLink;          // 0x60
    RpAtomicCallBackRender  renderCallBack;       // 0x70
    void*                   interpolator;         // 0x78
    uint16_t                flags;                // 0x80
    uint16_t                _padFlags;            // 0x82
    uint32_t                _padEnd;              // 0x84

    RpAtomic();
    explicit RpAtomic(RpGeometry* pGeom);
    ~RpAtomic();

    RpGeometry* GetGeometry();
    const RpGeometry* GetGeometry() const;
    void        SetGeometry(RpGeometry* pGeom, uint32_t flags = 0);

    RwFrame*    GetFrame();
    const RwFrame* GetFrame() const;
    void        SetFrame(RwFrame* pFrame);

    const RwSphere& GetBoundingSphere() const;
    void        SetBoundingSphere(const RwSphere& sphere);

    RpClump*    GetClump();
    const RpClump* GetClump() const;
    void        SetClump(RpClump* pClump);

    RpAtomicCallBackRender GetRenderCallback() const;
    void        SetRenderCallback(RpAtomicCallBackRender callback);

    uint16_t    GetFlags() const;
    void        SetFlags(uint16_t newFlags);
};

static_assert(offsetof(RpAtomic, object.object.parent) == 0x08, "RpAtomic frame offset mismatch");
static_assert(offsetof(RpAtomic, geometry) == 0x30, "RpAtomic geometry offset mismatch (must be 48)");
static_assert(offsetof(RpAtomic, boundingSphere) == 0x38, "RpAtomic boundingSphere offset mismatch (must be 56)");

struct RpClump {
    RwObject   object;          // 0x00 .. 0x10
    RwLinkList atomicList;      // 0x10 .. 0x20
    RwLinkList lightList;       // 0x20 .. 0x30
    RwLinkList cameraList;      // 0x30 .. 0x40
    void*      callback;        // 0x40

    RpClump();
    ~RpClump();

    void AddAtomic(RpAtomic* atomic);
    void RemoveAtomic(RpAtomic* atomic);
    int  GetNumAtomics() const;
};
