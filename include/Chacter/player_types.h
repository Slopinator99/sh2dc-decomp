/* The part of the player that the movement code reads. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef CHACTER_PLAYER_TYPES_H
#define CHACTER_PLAYER_TYPES_H

#include "types.h"

typedef struct {
    s8 p[0x71];
    u8 lower_now;
    s8 p72[7];
    u8 lower_prev;
    s8 p7A[0xA];
    s32 lower_st_flg;
    s32 u_anime_st_flg;
    s32 l_anime_st_flg;
    s8 p90[0x498];
    s8 running;
} PlayerLower;

typedef struct {
    u8 p0[0x70];
    u8 upper_now, lower_now;
    u8 p72[0xE];
    u32 upper_st_flg;
    u32 lower_st_flg;
    u32 u_anime_st_flg;
    u32 l_anime_st_flg;
    u8 p90[0x4E4 - 0x90];
    s32 target;
    u8 p4E8[0x3F];
    u8 lock_on;
    u8 p528[4];
    u8 weapon;
} PlayerUpper;

typedef struct {
    u8 p[6];
    u8 hold;
} PlayerKeys;

#endif
