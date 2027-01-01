/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"

#pragma opt_common_subs off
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
extern s16 D_01F2A3E0;
extern s16 D_01F2A3E8;
extern s16 D_01F2A3F0;
extern s16 D_01F2A3F8;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(volatile Msg *, s32);
void PictureDraw(volatile Msg *);

void func_01F283B0(f32 f, f32 g) {
    volatile Msg m;
    s16 x, y;

    { s32 d = D_11444C0, t = 2, n = -1; PictureLoadImage(d, t, n, n); }
    shQzero((Msg *)&m, 0x44);
    m.a = D_11444C0;
    { s32 o = -1; m.b = o; m.c = o; }
    m.s42 |= 1;
    if (!(f <= 0.0f)) {
        m.r0 = x = D_01F2A3E0;
        m.r1 = y = D_01F2A3E8;
        m.r2 = x + 0x900;
        m.r3 = y + 0x700;
        m.s42 |= 2;
        m.w1C = 0;
        m.w20 = 0;
        m.w24 = 0x8F0;
        m.w28 = 0x6F0;
        m.s42 |= 4;
        m.s40 = 4;
        m.x2F = (s32)(128.0f * f);
        m.x30 = 0;
        { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
        m.x34 = 0x80;
        m.s42 |= 0x20;
        PictureDraw((Msg *)&m);
    }
    if (!(g <= 0.0f)) {
        m.r0 = x = D_01F2A3F0;
        m.r1 = y = D_01F2A3F8;
        m.r2 = x + 0x500;
        m.r3 = y + 0x700;
        m.s42 |= 2;
        m.w1C = 0x900;
        m.w20 = 0;
        m.w24 = 0xDF0;
        m.w28 = 0x6F0;
        m.s42 |= 4;
        m.s40 = 3;
        m.x2F = (s32)(128.0f * g);
        m.x30 = 0;
        { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
        m.x34 = 0x80;
        m.s42 |= 0x20;
        PictureDraw((Msg *)&m);
    }
}
