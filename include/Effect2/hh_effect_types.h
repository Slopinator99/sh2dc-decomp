/* Types that several effect classes share. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef EFFECT2_HH_EFFECT_TYPES_H
#define EFFECT2_HH_EFFECT_TYPES_H

#include "types.h"

typedef struct {
    void *p;
    char pad[0x8C];
} WaterTable;

typedef struct {
    int enable; /* 0x00 */
    char pad04[0xC];
    int step; /* 0x10 */
    float rot; /* 0x14 */
    float timer; /* 0x18 */
} SplashObject;

typedef struct {
    s8 p00[0x4];
    /* 0x04 */ f32 y;
} ImpactHeight;

typedef struct {
    u8 p0[0x13];
    u8 k;
    u8 k2;
    u8 n;
    u8 p16[2];
    f32 t;
    s8 p1C[4];
    f32 v20[4];
    f32 v30[4];
} ObjectMotion;

typedef struct {
    s8 p[0x10];
    f32 pos[4];
    s8 p20[0x18];
    s32 kind;
} ObjectElement;

typedef struct {
    f32 Position[4]; /* 0x00 */
    char pad10[0x10];
    f32 Color[4]; /* 0x20 */
    f32 x30;
    f32 Scale; /* 0x34 */
    f32 x38;
    f32 x3C;
    u32 Texture; /* 0x40 */
    char pad44[0xC];
} ParticleData;

typedef struct {
    u32 Count; /* 0x00 */
    char pad04[0x5C];
} ParticleConfig;

typedef struct {
    s8 p[0x10];
    f32 pos[4], dir[4];
} ImpactElement;

#endif
