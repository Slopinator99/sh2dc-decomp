/* Types that several overlays share. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef OVERLAY_SHARED_OVERLAY_TYPES_H
#define OVERLAY_SHARED_OVERLAY_TYPES_H

#include "types.h"

typedef struct {
    s32 a;
    s32 pad[3];
} EvDispList3;

typedef struct {
    s32 a;
    s32 pad[7];
} EvDispList7;

typedef struct {
    s32 n;
    s32 pad[7];
} EvDispListN7;

typedef struct {
    s8 *cur;
    u8 pad[12];
} OverlayPacket;

typedef struct {
    s32 ap;
    s32 tex;
    s32 clut;
    s16 r0;
    s16 r1;
    s16 r2;
    s16 r3;
    u8 pad14[0x1C - 0x14];
    s32 us0;
    s32 vt0;
    s32 us1;
    s32 vt1;
    u8 pad2C[0x2F - 0x2C];
    u8 a;
    u8 alpha_a;
    u8 alpha_b;
    u8 alpha_c;
    u8 alpha_d;
    u8 alpha_fix;
    u8 pad35[0x40 - 0x35];
    s16 otp;
    s16 status;
    u8 pad44[4];
} OverlayMessage;

typedef struct {
    u8 pad[0x20];
    f32 x, y, z;
} PlayerPosXyz;

#endif
