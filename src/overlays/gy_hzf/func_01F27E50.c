/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on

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
} Msg;
extern volatile s32 D_11444C0;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(Msg *, s32);
void PictureDraw(Msg *);

void func_01F27E50(s8 arg0) {
    Msg m;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.s40 = 3;
    m.x2F = arg0;
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    m.r0 = -0x470;
    m.r1 = -0x340;
    m.r2 = 0xB90;
    m.r3 = 0xC0;
    m.s42 |= 2;
    PictureDraw(&m);
}
