/* CFLAGS: -O2,p --tu-callee */
/* BoatCheckAnimeSpeed (src/Chacter/m3_boat.c, beta debug symbols, fill) */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
typedef struct { s8 p0[0xAC]; f32 xAC; } Sc;
void shCharacterAnimeSpeedAdd(Sc *, s16);
s16 shCharacterAnimeFrameGet(Sc *);
extern s16 D_0120D500, D_0120D508, D_0120D72C;
extern f32 D_0120D5E8, D_0120D5F0;
extern u8 D_0120D725;
extern u16 D_0120D5B8, D_0120D5C0;

static inline int absi(int x_) {
    register int x = x_;
    asm {
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
        .set noreorder
#endif
        slt t7, x, zero
        neg t6, x
        movn x, t6, t7
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
        .set reorder
#endif
    }
    return x;
}
/* the callee, defined a second time in this file: see --tu-callee in tools/mwcc_post.py */
static void callee_func_0025DE10(short *now, short tgt, short mov) {
    if (*now != tgt) {
        if (*now > tgt) {
            *now -= mov;
            if (*now < tgt) {
                *now = tgt;
            }
        } else {
            *now += mov;
            if (*now > tgt) {
                *now = tgt;
            }
        }
    }
}

void BoatCheckAnimeSpeed(Sc *p) {
    s16 way;
    s16 rot;
    s16 frame;

    way = 8.0f * (4096.0f * D_0120D5F0);
    rot = 8.0f * (4096.0f * D_0120D5E8);
    if (absi(way) > absi(D_0120D508)) {
        callee_func_0025DE10(&D_0120D508, way, 0x40);
    } else {
        callee_func_0025DE10(&D_0120D508, way, 0x10);
    }
    if (absi(rot) > absi(D_0120D500)) {
        callee_func_0025DE10(&D_0120D500, rot, 0x40);
    } else {
        callee_func_0025DE10(&D_0120D500, rot, 0x10);
    }
    D_0120D508 = D_0120D508 < -0x800 ? -0x800 : D_0120D508 > 0x800 ? 0x800 : D_0120D508;
    D_0120D500 = D_0120D500 < -0x800 ? -0x800 : D_0120D500 > 0x800 ? 0x800 : D_0120D500;
    switch (D_0120D725) {
    case 0:
        shCharacterAnimeSpeedAdd(p, D_0120D72C = (D_0120D508 + D_0120D508) & ~1);
        break;
    case 1:
        shCharacterAnimeSpeedAdd(p, D_0120D72C = D_0120D500 * 2);
        break;
    case 2:
        shCharacterAnimeSpeedAdd(p, D_0120D72C = D_0120D508 * 2);
        break;
    }
    if ((D_0120D5B8 & 2) && (D_0120D5C0 & 2)) {
        frame = shCharacterAnimeFrameGet(p);
        if (frame < 0x28 || frame > 0x2A) {
            if (p->xAC >= 0.0f) {
                shCharacterAnimeSpeedAdd(p, 0x400);
            } else {
                shCharacterAnimeSpeedAdd(p, -0x400);
            }
        }
    }
}
