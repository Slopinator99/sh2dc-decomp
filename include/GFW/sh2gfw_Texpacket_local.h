/* definitions of GFW/sh2gfw_Texpacket.c that several of its functions use (names of ours where the beta has none) */
#ifndef GFW_SH2GFW_TEXPACKET_LOCAL_H
#define GFW_SH2GFW_TEXPACKET_LOCAL_H

#include "types.h"

typedef struct { s8 p0[8]; u16 w, h; s8 pC; u8 ofs; s8 pE[2]; u32 size; s8 p14[4]; u8 u18, u19, u1A, u1B, u1C, u1D; } Tex;
typedef struct { u32 size; s8 p4[8]; u8 n, uD, w, h; u8 psm[0x20]; } Clu;

#endif
