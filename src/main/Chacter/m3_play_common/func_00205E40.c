/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; s8 xA, xB; } Ai;
typedef struct Sc { u16 x0, x2; s32 x4; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rot[4]; s8 p40[0x14]; f32 x54; s8 p58[0x54]; f32 spd, f0, fB4, b8; s8 pBC[0x24]; f32 xE0[4], xF0[4]; s8 p100[0x10]; f32 x110[4], x120[4]; u16 x130, x132; s8 p134[4]; f32 x138, x13C; s32 x140; s8 p144[0x1C]; struct Sc *x160; f32 x164, x168, x16C; s32 x170; } Sc;
extern u8 D_003FFCAC, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB7, D_003FFCB8, D_003FF7E5, D_003FF7F0, D_003FF7F1, D_003FF7F9, D_003FFAB2, D_003FFC19, D_003FFC1B, D_003FFC54, D_01236254, D_01236268; extern s8 D_003FFCB6; extern volatile u8 D_003FFCBA; extern u16 D_003FFCC0;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, D_003FF810, D_003FFC94, D_003FFC98; extern f32 D_011C18B0, D_003FFC14, D_003FFC74, D_003FFC80, D_003FFC84; extern Sc *D_003FF780;
void func_001075C0(s32 *, s32); void func_001075E0(s32 *, s32); Ai *func_00120DE0(Sc *, s32); s32 func_00120B10(Sc *, s32); f32 func_001751B0(f32); f32 func_00175220(f32, f32);
typedef struct { f32 v[5][4]; } P5 __attribute__((aligned(16))); extern P5 D_00373FC0; s32 func_00107660(s32); void func_00201420(f32 *, s32, f32); Ai *func_00120DB0(Sc *); void func_00201930(void); void func_00113B40(void);
void func_00205E40(Sc *p) {
    Ai *a_info;
    f32 damage_angle;
    u16 frame;

    a_info = func_00120DE0(p, 2);
    {
    P5 pos = D_00373FC0;

    frame = func_00120B10(p, 2);
    p->b8 = func_001751B0(func_00175220(p->x120[2], p->x120[0]) - p->rot[1]);
    if (func_00107660(2) == 0) {
        switch (D_003FFCC0) {
        case 0x4E28: case 0x4E29:
            if (frame > 0 && frame < 8) {
                p->spd = 0.96000004f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E2C: case 0x4E2D:
            if (frame > 0 && frame < 8) {
                p->spd = 0.3f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E30:
            if (frame > 0 && frame < 8) {
                p->spd = 1.2f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E31:
            if (frame > 0 && frame < 8) {
                p->spd = -1.2f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E35: case 0x4E36:
            p->spd = 0.0f;
            break;
        case 0x4E37: case 0x4E38:
            p->spd = 0.0f;
            break;
        case 0x4E39: case 0x4E3A:
            if (frame > 0 && frame < 4) {
                p->spd = -0.3f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E41: case 0x4E42:
            if (frame > 4) {
                p->spd = 0.0f;
            } else {
                p->spd = 1.2f;
            }
            break;
        case 0x4E45:
            p->spd = 0.0f;
            break;
        case 0x4E3D: case 0x4E3E: case 0x4E3F:
            func_00201420(pos.v[1], 1, 500.0f * (0.2f * D_011C18B0));
            break;
        case 0x4E46: case 0x4E47: case 0x4E48:
            func_00201420(pos.v[0], 1, 500.0f * D_011C18B0);
            break;
        case 0x4E4A: case 0x4E4B: case 0x4E4D:
            func_00201420(pos.v[2], 1, 500.0f * (0.5f * D_011C18B0));
            break;
        case 0x4E4E: case 0x4E4F: case 0x4E51:
            func_00201420(pos.v[3], 0, 500.0f * (0.5f * D_011C18B0));
            break;
        case 0x4E58: case 0x4E56: V2001S(, , case 0x4E57:)
            func_00201420(pos.v[4], 1, 500.0f * (1.5f * D_011C18B0));
            break;
        default:
            p->spd = 0.0f;
            break;
        }
    }
    p->f0 = p->spd;
    if (D_003FFC74 || D_003FFCBA == 3) {
        switch (D_003FFCBA) {
        case 1:
            a_info = func_00120DB0(D_003FF780->x160);
            if ((D_003FF810 & 1) || a_info->xB == -2) {
                func_001075C0(&D_003FF80C, 0x40);
                func_001075C0(&D_003FF808, 0x40);
                D_003FFCBA = 2;
                D_003FF780->x130++;
            }
            break;
        case 2:
            if (D_003FFCB7 == 0) {
                func_00201930();
                if (0.0f == D_003FFC74) {
                    func_001075C0(&D_003FF80C, 0x40);
                    func_001075C0(&D_003FF808, 0x40);
                    D_003FFCBA = 3;
                } else if (D_01236254 && D_003FF780->x164 <= 0.0f) {
                    D_003FFCB7 = 1;
                }
            } else {
                func_001075C0(&D_003FF80C, 0x40);
                func_001075C0(&D_003FF808, 0x40);
                switch (D_003FF780->x160->id) {
                case 0x203: case 0x208:
                    D_003FFCBA = 4;
                    break;
                default:
                    D_003FFCBA = 3;
                    break;
                }
            }
            break;
        case 4: case 3:
            if (D_003FF810 & 1) {
                if (D_003FFCB7) {
                    if (D_003FF780->x160->id == 0x203) {
                        D_003FFCB7 = 3;
                    } else {
                        D_003FFCB7 = 2;
                    }
                }
                if (D_003FF780->x160->id != 0x203 || D_003FFCBA == 3) {
                    D_003FFCBA = 0;
                }
            }
            break;
        }
    } else if (D_003FF810 & 1) {
        func_00113B40();
        if (D_003FFCB7) {
            D_003FFCB7 = 2;
        }
        if (D_003FFCB7 == 0) {
            if (D_003FFC54 == 0) {
                func_001075C0(&D_003FF804, 1);
                func_001075C0(&D_003FF800, 1);
            } else {
                func_001075C0(&D_003FF800, 1);
                func_001075C0(&D_003FF804, 1);
            }
            func_001075E0(&D_003FF804, 0x2000000);
            func_001075E0(&D_003FF800, 0x2000000);
        }
    }
    }
}
