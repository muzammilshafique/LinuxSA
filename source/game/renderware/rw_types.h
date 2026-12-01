#pragma once

#include <cstdint>
#include <cstddef>

struct RwRGBA {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
    uint8_t alpha;

    constexpr RwRGBA() : red(255), green(255), blue(255), alpha(255) {}
    constexpr RwRGBA(uint8_t r, uint8_t g, uint8_t b, uint8_t a = 255) : red(r), green(g), blue(b), alpha(a) {}
};
static_assert(sizeof(RwRGBA) == 4, "RwRGBA must be 4 bytes");

struct RwRGBAReal {
    float red;
    float green;
    float blue;
    float alpha;
};

struct RwSurfaceProperties {
    float ambient;
    float specular;
    float diffuse;
};
static_assert(sizeof(RwSurfaceProperties) == 12, "RwSurfaceProperties must be 12 bytes");

struct RwSphere {
    float x;
    float y;
    float z;
    float radius;
};
static_assert(sizeof(RwSphere) == 16, "RwSphere must be 16 bytes");

struct RwObject {
    uint8_t  type;
    uint8_t  subType;
    uint8_t  flags;
    uint8_t  privateFlags;
    uint32_t _pad;
    void*    parent;
};
static_assert(sizeof(RwObject) == 16, "RwObject must be 16 bytes on 64-bit");

struct RwFrame;

struct RwLLLink {
    RwLLLink* next;
    RwLLLink* prev;
};
static_assert(sizeof(RwLLLink) == 16, "RwLLLink must be 16 bytes on 64-bit");

struct RwLinkList {
    RwLLLink link;
};

struct RwObjectHasFrame {
    RwObject object;    // 0x00 .. 0x10
    RwLLLink lInFrame;  // 0x10 .. 0x20
    void*    sync;      // 0x20 .. 0x28
};

enum RwRasterType : uint8_t {
    rwRASTERTYPENORMAL          = 0x00,
    rwRASTERTYPEZBUFFER         = 0x01,
    rwRASTERTYPECAMERA          = 0x02,
    rwRASTERTYPETEXTURE         = 0x04,
    rwRASTERTYPECAMERATEXTURE   = 0x05,
    rwRASTERTYPEMASK            = 0x07,
};

enum RwRasterFormat : uint32_t {
    rwRASTERFORMATDEFAULT       = 0x0000,
    rwRASTERFORMAT1555          = 0x0100,
    rwRASTERFORMAT565           = 0x0200,
    rwRASTERFORMAT4444          = 0x0300,
    rwRASTERFORMATLUM8          = 0x0400,
    rwRASTERFORMAT8888          = 0x0500,
    rwRASTERFORMAT888           = 0x0600,
    rwRASTERFORMAT16            = 0x0700,
    rwRASTERFORMAT24            = 0x0800,
    rwRASTERFORMAT32            = 0x0900,
    rwRASTERFORMAT555           = 0x0A00,
    rwRASTERFORMATAUTOMIPMAP    = 0x1000,
    rwRASTERFORMATPAL8          = 0x2000,
    rwRASTERFORMATPAL4          = 0x4000,
    rwRASTERFORMATMIPMAP        = 0x8000,
};

enum RwRasterLockMode : uint32_t {
    rwRASTERLOCKWRITE           = 0x01,
    rwRASTERLOCKREAD            = 0x02,
    rwRASTERLOCKNOFETCH         = 0x04,
    rwRASTERLOCKRAW             = 0x08,
};

enum RwTextureFilterMode : uint8_t {
    rwFILTERNAFILTERMODE        = 0,
    rwFILTERNEAREST             = 1,
    rwFILTERLINEAR              = 2,
    rwFILTERMIPNEAREST          = 3,
    rwFILTERMIPLINEAR           = 4,
    rwFILTERLINEARMIPNEAREST    = 5,
    rwFILTERLINEARMIPLINEAR     = 6,
};

enum RwTextureAddressMode : uint8_t {
    rwTEXTUREADDRESSNATEXTUREADDRESS = 0,
    rwTEXTUREADDRESSWRAP             = 1,
    rwTEXTUREADDRESSMIRROR           = 2,
    rwTEXTUREADDRESSCLAMP            = 3,
    rwTEXTUREADDRESSBORDER           = 4,
};
