/* CFLAGS: -O1,p --orig-mfc1 */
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
extern volatile s32 D_11444C0;
extern u32 D_11377B0[];
extern volatile P2 D_01F27E40[3][5];
extern volatile u8 D_01F27E80[3][2];
extern u8 D_01F27E88;
extern u8 D_01F27E90;
extern f32 D_1F28228[];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(Msg *, s32);
void PictureDraw(Msg *);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

void func_01F26330(void) {
    volatile Msg m;
    s32 i;
    s32 k;
    s32 w;
    s32 h;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero((Msg *)&m, 0x44);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    for (i = 0; i < 5; i++) {
        if (BIT(D_11377B0, i + 0x7E)) {
            k = 0;
        } else if (BIT(D_11377B0, i + 0x83)) {
            k = 1;
        } else if (BIT(D_11377B0, i + 0x88)) {
            k = 2;
        } else {
            continue;
        }
        m.r0 = D_01F27E40[k][i].x;
        m.r1 = D_01F27E40[k][i].y;
        m.r2 = (w = D_01F27E88) * 16 + D_01F27E40[k][i].x;
        m.r3 = (h = D_01F27E90) * 16 + D_01F27E40[k][i].y;
        m.s42 |= 2;
        m.w1C = D_01F27E80[k][0] * 16;
        m.w20 = D_01F27E80[k][1] * 16;
        m.w24 = (w + D_01F27E80[k][0] - 1) * 16;
        m.w28 = (h + D_01F27E80[k][1] - 1) * 16;
        m.s42 |= 4;
        m.s40 = 3;
        m.x2F = (s32)(128.0f * D_1F28228[k]);
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.s42 |= 0x20;
        PictureDraw((Msg *)&m);
    }
}
