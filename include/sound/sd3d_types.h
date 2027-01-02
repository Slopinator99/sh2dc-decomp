/* The 3D sound mixer (sd3d...). Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SOUND_SD3D_TYPES_H
#define SOUND_SD3D_TYPES_H

#include "types.h"
#include "vector_types.h"

typedef struct {
    s32 x0, x4, x8;
    u32 xC;
} Sd3dBuffer;

typedef struct {
    s32 x0;
    f32 x4, x8;
} Sd3dEffect;

typedef struct {
    s32 x0, x4, x8, xC;
    u32 x10, x14;
    s32 x18, x1C;
} Sd3dMix;

typedef struct {
    s32 x0;
    s32 x4;
    u32 x8;
    u32 xC;
    s32 x10, x14, x18;
} Sd3dWork;

typedef struct {
    s32 x0;
    s32 x4;
    u32 x8;
    s32 xC, x10, x14, x18;
} Sd3dWorkS;

typedef struct {
    s32 x0, x4;
    s32 x8;
    f32 xC;
    f32 x10;
    f32 x14, x18;
    Vec3Xyz *x1C;
} Sd3dParam;

typedef struct {
    s32 x0, x4;
    s32 x8;
    f32 xC;
    s32 x10;
    f32 x14, x18;
    Vec3Xyz *x1C;
} Sd3dParamI;

typedef struct {
    u8 p[0x80];
    u8 x80[0x10];
    void *x90, *x94;
    s32 x98, x9C;
    void *xA0, *xA4;
    s32 xA8, xAC;
    void *xB0;
    s32 pB4[3];
    void *xC0;
    s32 xC4, xC8, xCC;
    u8 xD0[0x10];
    f32 xE0;
    s32 xE4, xE8, xEC;
    s32 pF0[4];
    Sd3dWorkS w;
} Sd3dVoice;

#endif
