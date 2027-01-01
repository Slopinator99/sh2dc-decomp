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
extern volatile u32 D_11377EC;
extern f32 D_01F281A0;
extern u8 D_01F28198;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(volatile Msg *, s32);
void PictureDraw(volatile Msg *);

void func_01F26430(void) {
    volatile Msg m;
    u32 f;
    s32 t;

    { s32 d = D_11444C0, t = 2, n = -1; PictureLoadImage(d, t, n, n); }
    shQzero((Msg *)&m, 0x44);
    m.a = D_11444C0;
    { s32 o = -1; m.b = o; m.c = o; }
    m.s42 |= 1;
    m.s40 = 3;
    t = 128.0f * D_01F281A0;
    m.x2F = t;
    m.x30 = 0;
    { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
    m.x34 = 0x80;
    m.s42 |= 0x20;
    if ((((f = D_11377EC) >> 5) & 1 && (f >> 11) & 1) || (((f = D_11377EC) >> 6) & 1 && (f >> 13) & 1) ||
        D_01F28198 == 1) {
        m.r0 = -0x12B;
        m.r1 = -0x9C;
        m.r2 = 0xB5;
        m.r3 = 0x324;
        m.s42 |= 2;
        m.w1C = 0x1E0;
        m.w20 = 0;
        { s32 t = 0x3C0; m.w24 = t; m.w28 = t; }
        m.s42 |= 4;
        PictureDraw((Msg *)&m);
    } else if ((((f = D_11377EC) >> 5) & 1 && (f >> 12) & 1) || (((f = D_11377EC) >> 6) & 1 && (f >> 14) & 1) ||
               D_01F28198 == 2) {
        m.r0 = -0x101;
        m.r1 = -0xA0;
        m.r2 = 0xDF;
        m.r3 = 0x320;
        m.s42 |= 2;
        m.w1C = 0;
        m.w20 = 0;
        m.w24 = 0x1E0;
        m.w28 = 0x3C0;
        m.s42 |= 4;
        PictureDraw((Msg *)&m);
    }
}
