/* The attack tables of the characters. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef CHACTER_BATTLE_TYPES_H
#define CHACTER_BATTLE_TYPES_H

#include "types.h"

typedef struct {
    u16 u0, kind;
    s8 p4[8];
    f32 len, len2;
    s8 p14[0xC];
    u8 st, ed;
    s8 p22[2];
} AttackData;

typedef struct {
    u16 p0;
    u16 unk2;
    s32 p4[2];
    f32 a, b;
    s8 p14[0xC];
    u8 st, ed;
    s8 p22[2];
} AttackDataI;

typedef struct {
    s8 *x0;
    s8 p4[0xC];
    s8 x10[0x30];
    f32 x40;
    f32 x44;
    f32 x48;
    f32 x4C;
} AttackBone;

#endif
