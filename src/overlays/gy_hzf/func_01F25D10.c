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
typedef struct { s16 x, y; } P2;
typedef struct { s16 x0, y0, x1, y1; } R4;
extern volatile s32 D_11444C0;
extern s8 D_1137C38[];
extern P2 D_01F29800[][4];
extern R4 D_01F296E0[][4];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(Msg *, s32);
void PictureDraw(Msg *);

void func_01F25D10(void) {
    Msg m;
    s32 i;
    s32 k;
    s16 x;
    s16 y;
    R4 *r;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.s40 = 3;
    m.x2F = 0x80;
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    for (i = 0; i < 4; i++) {
        k = D_1137C38[i];
        m.r0 = x = D_01F29800[k][i].x;
        m.r1 = y = D_01F29800[k][i].y;
        m.r2 = x + (D_01F296E0[k][i].x1 - D_01F296E0[k][i].x0) * 16;
        m.r3 = y + (D_01F296E0[k][i].y1 - D_01F296E0[k][i].y0) * 16;
        m.s42 |= 2;
        m.w1C = D_01F296E0[k][i].x0 * 16;
        m.w20 = D_01F296E0[k][i].y0 * 16;
        m.w24 = (D_01F296E0[k][i].x1 - 1) * 16;
        m.w28 = (D_01F296E0[k][i].y1 - 1) * 16;
        m.s42 |= 4;
        PictureDraw(&m);
    }
}
