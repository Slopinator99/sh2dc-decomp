/* The part of the player that the movement code reads. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef CHACTER_PLAYER_TYPES_H
#define CHACTER_PLAYER_TYPES_H

#include "types.h"

typedef struct {
    s8 p[0x71];
    u8 st;
    s8 p72[7];
    u8 st2;
    s8 p7A[0xA];
    s32 f84;
    s32 p88;
    s32 f8C;
    s8 p90[0x498];
    s8 b528;
} PlayerLower;

typedef struct {
    u8 p0[0x70];
    u8 x70, x71;
    u8 p72[0xE];
    u32 x80;
    u32 x84;
    u32 x88;
    u32 x8C;
    u8 p90[0x4E4 - 0x90];
    s32 x4E4;
    u8 p4E8[0x3F];
    u8 x527;
    u8 p528[4];
    u8 x52C;
} PlayerUpper;

typedef struct {
    u8 p[6];
    u8 x6;
} PlayerKeys;

#endif
