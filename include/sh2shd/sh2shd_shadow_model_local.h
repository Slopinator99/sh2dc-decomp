/* definitions of sh2shd/sh2shd_shadow_model.c that several of its functions use (names of ours where the beta has none) */
#ifndef SH2SHD_SH2SHD_SHADOW_MODEL_LOCAL_H
#define SH2SHD_SH2SHD_SHADOW_MODEL_LOCAL_H

#include "types.h"

typedef struct {
    s8 p00[0x4];
    /* 0x04 */ u16 kind;
    s8 p06[0x4];
    /* 0x0A */ s16 x0A;
    /* 0x0C */ s16 x0C;
    s8 p0E[0x72];
    /* 0x80 */ s32 x80;
} ShadowCharSlot;

#endif
