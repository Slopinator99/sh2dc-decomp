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
    s32 a;
    s32 b;
    s32 c;
    s16 r0;
    s16 r1;
    s16 r2;
    s16 r3;
    u8 pad14[0x1C - 0x14];
    s32 w1C;
    s32 w20;
    s32 w24;
    s32 w28;
    u8 pad2C[0x2F - 0x2C];
    u8 x2F;
    u8 x30;
    u8 x31;
    u8 x32;
    u8 x33;
    u8 x34;
    u8 pad35[0x40 - 0x35];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} OverlayMessage;

typedef struct {
    u8 pad[0x20];
    f32 x, y, z;
} PlayerPosXyz;

#endif
