/* Types that several monsters share. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef ENEMY_EN_TYPES_H
#define ENEMY_EN_TYPES_H

#include "types.h"

typedef struct {
    unsigned short h;
    short pad;
} EnAnimeRow;

typedef void (*EnStateFunc)(s8 *);

typedef struct {
    EnStateFunc f[6];
} EnStateTable6;

typedef struct {
    void (*f[7])(s8 *);
} EnStateTable7;

typedef struct {
    char pad[0x34];
    float f;
} EnSightTarget;

typedef struct {
    char pad[0x20];
    EnSightTarget *t;
} EnSightOwner;

typedef struct {
    s8 pad[0x20];
    f32 pos[4];
} EnModelPos;

typedef struct {
    s32 kind;
    s8 p4[0xC];
    float cp[4];
    float nl[4];
} EnLineHit;

typedef struct {
    s8 p0[0x20];
    s8 pos[0x14];
    f32 rot_y;
} EnCharaRot;

#endif
