/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; s8 xA, xB; } Ai;
typedef struct Sc { u16 x0, x2; s32 x4; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rot[4]; s8 p40[0x14]; f32 x54; s8 p58[0x54]; f32 spd, f0, fB4, b8; s8 pBC[0x24]; f32 xE0[4], xF0[4]; s8 p100[0x10]; f32 x110[4], x120[4]; u16 x130, x132; s8 p134[4]; f32 x138, x13C; s32 x140; s8 p144[0x1C]; struct Sc *x160; f32 x164, x168, x16C; s32 x170; } Sc;
extern u8 D_003FFCAC, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB7, D_003FFCB8, D_003FFCBA, D_003FF7E5, D_003FF7F0, D_003FF7F1, D_003FF7F9, D_003FFAB2, D_003FFC19, D_003FFC1B, D_003FFC54, D_01236254, D_01236268; extern s8 D_003FFCB6; extern u16 D_003FFCC0;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, D_003FF810, D_003FFC94, D_003FFC98; extern f32 D_011C18B0, D_003FFC14, D_003FFC74, D_003FFC80, D_003FFC84; extern Sc *D_003FF780;
void func_001075C0(s32 *, s32); void func_001075E0(s32 *, s32); Ai *func_00120DE0(Sc *, s32); s32 func_00120B10(Sc *, s32); f32 func_001751B0(f32); f32 func_00175220(f32, f32);
void func_00201B40(Sc *);
void func_00204DB0(Sc *p) {
    Ai *a_info;
    s16 frame;

    a_info = func_00120DE0(p, 2);
    frame = func_00120B10(p, 2);
    func_00201B40(p);
    switch (D_01236268) {
    case 0:
        p->b8 = 0.0f;
        break;
    case 1:
        p->b8 = p->rot[1];
        break;
    }
    switch (D_003FFCAC) {
#ifndef VERSION_2001
    case 10:
        if (D_003FFCB2 == 4 && a_info->x4 > 0) {
            if (frame >= 3 && frame < 9) {
                p->f0 = p->spd = 30.0 * D_011C18B0;
            }
            if (frame >= 11 && frame < 20) {
                p->f0 = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
#endif
    case 5:
        if (D_003FFCB2 == 4 && a_info->x4 > 0) {
            if (frame >= 4 && frame < 10) {
                p->f0 = p->spd = 30.0 * D_011C18B0;
            }
            if (frame >= 11 && frame < 20) {
                p->f0 = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
    case 6:
        if (D_003FFCB2 == 5 && a_info->x4 > 0) {
            if (frame >= 2 && frame < 10) {
                p->f0 = p->spd = 35.0 * D_011C18B0;
            }
            if (frame >= 14 && frame < 25) {
                p->f0 = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
    case 8:
        if (D_003FFCB2 == 4) {
            if (D_003FFCB6 == 0) {
                if (a_info->x4 > 0) {
                    if (frame >= 10 && frame < 14) {
                        p->f0 = p->spd = 5.0 * D_011C18B0;
                    }
                    if (frame >= 14 && frame < 17) {
                        p->f0 = p->spd = 30.0 * D_011C18B0;
                    }
                    if (frame >= 2 && frame < 5) {
                        p->f0 = p->spd = 10.0 * D_011C18B0;
                    }
                    if (frame >= 25 && frame < 31) {
                        p->f0 = p->spd = -28.0 * D_011C18B0;
                    }
                }
            } else if (a_info->x4 > 0) {
                if (frame >= 14 && frame < 18) {
                    p->f0 = p->spd = 33.0 * D_011C18B0;
                }
                if (frame > 0 && frame < 4) {
                    p->f0 = p->spd = -3.0 * D_011C18B0;
                }
                if (frame >= 25 && frame < 31) {
                    p->f0 = p->spd = -24.0 * D_011C18B0;
                }
            }
        }
        break;
    case 7:
        if (a_info->x4 > 0 && D_003FFCB2 == 5) {
            if (D_003FFCB6 == 0) {
                if (frame > 0 && frame < 7) {
                    p->f0 = p->spd = 30.0 * D_011C18B0;
                }
                if (frame >= 13 && frame < 19) {
                    p->f0 = p->spd = -25.0 * D_011C18B0;
                }
            } else {
                if (frame >= 2 && frame < 7) {
                    p->f0 = p->spd = 30.0 * D_011C18B0;
                }
                if (frame >= 12 && frame < 18) {
                    p->f0 = p->spd = -25.0 * D_011C18B0;
                }
            }
        }
        break;
    }
    D_003FFCB5 = 1;
    if (D_003FF810 & 1) {
        if (D_003FFAB2) {
            if (D_003FFCB3 || D_003FFCB4) {
                D_003FF7F9 = 0x1C;
                func_001075C0(&D_003FF804, 0x10000000);
                func_001075C0(&D_003FF80C, 0x40);
            } else {
                func_001075C0(&D_003FF804, 0x4000000);
            }
        } else {
            func_001075C0(&D_003FF804, 0x8000000);
        }
    }
}
