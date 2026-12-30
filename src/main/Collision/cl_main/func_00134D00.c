/* CFLAGS: -O2,p */
/* clCollectCharaPosition (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s32 x0; u32 x4; s8 p8[0x18]; f32 x20; f32 x24; f32 x28; s8 p2C[0x64]; f32 x90; f32 x94; f32 x98; s8 p9C[0x48]; f32 xE4; } Chr;
typedef struct { f32 x0[4]; f32 x10[4]; s8 p20[0x20]; f32 x40[4]; s8 p50[0x10]; Chr *x60; s8 p64[0xC]; f32 x70[4]; s8 p80[0x54]; void (*xD4)(Chr *); s8 pD8[8]; } HitChr;
extern HitChr D_004C68C0[][32];
extern s32 D_004CA0C0[];
extern s32 D_004CA0C8;
void clCollectCharaALL(void);
f32 shGetFPS(void);

void clCollectCharaPosition(void) {
    VuVec v;
    s32 i;

    clCollectCharaALL();
    for (i = 0; i < D_004CA0C0[D_004CA0C8]; i++) {
        D_004C68C0[D_004CA0C8][i].x10[3] = 1.0f;
        vuSub(v, D_004C68C0[D_004CA0C8][i].x10, D_004C68C0[D_004CA0C8][i].x70);
        D_004C68C0[D_004CA0C8][i].x60->x20 += v[0];
        D_004C68C0[D_004CA0C8][i].x60->x28 += v[2];
        D_004C68C0[D_004CA0C8][i].x60->x90 += v[0];
        D_004C68C0[D_004CA0C8][i].x60->x98 += v[2];
        vuAdd(D_004C68C0[D_004CA0C8][i].x40, D_004C68C0[D_004CA0C8][i].x40, v);
        D_004C68C0[D_004CA0C8][i].x40[3] = 1.0f;
        D_004C68C0[D_004CA0C8][i].xD4(D_004C68C0[D_004CA0C8][i].x60);
        v[0] = D_004C68C0[D_004CA0C8][i].x60->xE4 - D_004C68C0[D_004CA0C8][i].x60->x24;
        if (fpAbs(v[0]) > 600.0f / shGetFPS() && !(D_004C68C0[D_004CA0C8][i].x60->x4 & 0x10000)) {
            v[0] /= 2.0f;
            D_004C68C0[D_004CA0C8][i].x60->x24 += v[0];
            D_004C68C0[D_004CA0C8][i].x60->x94 += v[0];
            D_004C68C0[D_004CA0C8][i].x40[1] += v[0];
        }
    }
}
