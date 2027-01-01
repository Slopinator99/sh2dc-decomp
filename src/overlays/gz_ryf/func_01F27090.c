/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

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
typedef struct { s16 x, y; } P2;
typedef struct { P2 p[3]; } Cell;
extern volatile s32 D_11444C0;
extern s8 D_1137C4C[];
extern s8 D_01F29680[][8];
extern Cell D_01F29810[][4];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(Msg *, s32);
void PictureDraw(Msg *);
s32 func_21AFB0(s32);

/* Draws the four dials (previous, current, next symbol); r is reused for the wrapped index and the cell id. */
void func_01F27090(void) {
    Msg m;
    s32 i;
    s32 r;
    s32 u;
    s32 w;
    s16 x;
    s16 y;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.s40 = 3;
    for (i = 0; i < 4; i++) {
        r = D_1137C4C[i] - 1;
        if (r < 0) {
            r = 7;
        }
        r = func_21AFB0(D_01F29680[i][r]);
        u = (r & 7) << 9;
        w = (r >> 3) * 64 * 16;
        m.r0 = x = D_01F29810[r][i].p[0].x;
        m.r1 = y = D_01F29810[r][i].p[0].y;
        m.r2 = x + 0x200;
        m.r3 = y + 0x100;
        m.s42 |= 2;
        m.w1C = u;
        m.w20 = w;
        m.w24 = u + 0x1F0;
        m.w28 = w + 0xF0;
        m.s42 |= 4;
        PictureDraw(&m);
        r = func_21AFB0(D_01F29680[i][D_1137C4C[i]]);
        u = (r & 7) << 9;
        w = ((r >> 3) * 64 + 0x10) * 16;
        m.r0 = x = D_01F29810[r][i].p[1].x;
        m.r1 = y = D_01F29810[r][i].p[1].y;
        m.r2 = x + 0x200;
        m.r3 = y + 0x200;
        m.s42 |= 2;
        m.w1C = u;
        m.w20 = w;
        m.w24 = u + 0x1F0;
        m.w28 = w + 0x1F0;
        m.s42 |= 4;
        PictureDraw(&m);
        r = D_1137C4C[i] + 1;
        if (r >= 8) {
            r = 0;
        }
        r = func_21AFB0(D_01F29680[i][r]);
        u = (r & 7) << 9;
        w = ((r >> 3) * 64 + 0x30) * 16;
        m.r0 = x = D_01F29810[r][i].p[2].x;
        m.r1 = y = D_01F29810[r][i].p[2].y;
        m.r2 = x + 0x200;
        m.r3 = y + 0x100;
        m.s42 |= 2;
        m.w1C = u;
        m.w20 = w;
        m.w24 = u + 0x1F0;
        m.w28 = w + 0xF0;
        m.s42 |= 4;
        PictureDraw(&m);
    }
}
