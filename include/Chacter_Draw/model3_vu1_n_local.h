/* definitions of Chacter_Draw/model3_vu1_n.c that several of its functions use (names of ours where the beta has none) */
#ifndef CHACTER_DRAW_MODEL3_VU1_N_LOCAL_H
#define CHACTER_DRAW_MODEL3_VU1_N_LOCAL_H

#include "types.h"

typedef struct {
    s8 p00[0x30];
    /* 0x30 */ u64 reg0;
    s8 p38[0x8];
    /* 0x40 */ u64 reg1;
    s8 p48[0x8];
    /* 0x50 */ u64 reg2;
} TexRegPacket;

#endif
