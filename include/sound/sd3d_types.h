/* The 3D sound mixer (sd3d...). Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SOUND_SD3D_TYPES_H
#define SOUND_SD3D_TYPES_H

#include "types.h"
#include "vector_types.h"

typedef struct {
    s32 data, length, pos;
    u32 flags;
} Sd3dBuffer;

typedef struct {
    s32 format;
    f32 gain_l, gain_r;
} Sd3dEffect;

typedef struct {
    s32 src_l, src_r, dst_l, dst_r;
    u32 gain_l, gain_r;
    s32 count, mode;
} Sd3dMix;

typedef struct {
    s32 buf;
    s32 length;
    u32 pitch;
    u32 pos;
    s32 stopped, x14, x18;
} Sd3dWork;

typedef struct {
    s32 buf;
    s32 length;
    u32 pitch;
    s32 pos, stopped, x14, x18;
} Sd3dWorkS;

typedef struct {
    s32 x0, angle;
    s32 flags;
    f32 gain;
    f32 min_gain;
    f32 pitch, x18;
    Vec3Xyz *dir;
} Sd3dParam;

typedef struct {
    s32 x0, angle;
    s32 flags;
    f32 gain;
    s32 min_gain;
    f32 pitch, x18;
    Vec3Xyz *dir;
} Sd3dParamI;

typedef struct {
    u8 p[0x80];
    u8 x80[0x10];
    void *x90, *x94;
    s32 x98, x9C;
    void *xA0, *xA4;
    s32 gain, count;
    void *src;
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
