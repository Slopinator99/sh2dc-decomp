/* CFLAGS: -O2,p */
#include "version.h"
/* MariaSpeedDownToStand and mar_timer_set .. mar_sub_damage (src/Chacter/m3_maria_sub.c, beta debug symbols).
   One file because MariaSpeedDownToStand and mar_timer_set are static: their callers keep the argument in a1 (and v0
   free) across the calls, which mwcc only does for a static callee defined earlier in the same file. The functions
   between 0020A4A0 and 0020B040 are still asm; tools/link.py merges them in. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

int mar_sub_flg_on();
int mar_sub_flg_check();
int mar_muteki_set();
void mar_flg_on();
void mar_flg_off();
s32 mar_anime_flg_on();
void MariaBodyAngleCloseToTarget(f32 angle);
void MariaStatusClear();
s16 shCharacterAnimeFrameGet();
u16 *shCharacterAnimeGetInfo();
f32 shAngleRegulate(f32 a);
f32 shAtan2(f32 y, f32 x);

extern s32 D_003FF8B4;
extern s8 D_003FFCB7;
typedef struct {
    s8 *p0;            /* 0x000 */
    s8 pad0[0x354];
    f32 dist;          /* 0x358 (D_011C1C58) */
    s8 pad1[0x396 - 0x35C];
    u8 run;            /* 0x396 (D_011C1C96) */
} MariaWork;           /* partial: the fields this file reaches through the object */
extern MariaWork D_011C1900;
extern f32 D_011C1950;
extern f32 D_011C1960;
extern f32 D_011C1968;
extern s16 D_011C1A34;
extern u8 D_011C1A36;
extern u8 D_011C1A38;
extern s32 D_011C1A3C;
extern s32 D_011C1A40;
extern s32 D_011C1A44;
extern f32 D_011C1C58;
extern f32 D_011C1C64;
extern f32 D_011C1C68;
extern f32 D_011C1C70;
extern f32 D_011C1C74;
extern s32 D_011C1C84;
extern s32 D_011C1C88;
extern u8 D_011C1C8E;
extern u8 D_011C1C90;
extern u8 D_011C1C93;
extern u8 D_011C1C96;
extern f32 D_011C1D80;
extern s32 D_011C1D88;

extern u8 D_011C1A3B;

static void MariaSpeedDownToStand(s8 *p) {
    switch (D_011C1A3B) {
    case 7:
        *(f32 *)(p + 0xAC) -= 10.0f * D_011C1D80;
        break;
    default:
        *(f32 *)(p + 0xAC) -= 8.0f * D_011C1D80;
        break;
    }
    {
        f32 v = *(f32 *)(p + 0xAC);
        *(f32 *)(p + 0xAC) = (v > 0.0f) ? v : 0.0f;
    }
}

static void mar_timer_set(arg0, p) s32 arg0; s8 *p; {
    switch (arg0) {
    case 0:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    case 1:
        D_011C1C64 = 0.0f;
        D_011C1C68 += D_011C1D80;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    case 2:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 += D_011C1D80;
        D_011C1C70 = 0.0f;
        break;
    case 3:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 += D_011C1D80;
        break;
    case 4:
        D_011C1C64 = 0.0f;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    }
    if (D_003FF8B4 == 0x46) {
        D_011C1C64 = 0.0f;
    }
}

void mar_main_stand(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(4);
    if (c1 == 0) goto L0020B240;
    c2 = mar_sub_flg_check(2);
    goto L0020B268;
L0020B240:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B268;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B268:
    return;
}

void mar_main_close_to(void) {
    s8 *p = (s8 *)&D_011C1900; /* close_to */

    if (mar_sub_flg_on(4)) {
        mar_sub_flg_check(2);
        return;
    }
    if (mar_sub_flg_on(0x80) && !(*(f32 *)(p + 0x358) < 2000.0f)) {
        mar_sub_flg_check(7);
        return;
    }
    if (mar_sub_flg_on(0x40) && (!(*(f32 *)(p + 0x358) < 1000.0f) || D_011C1C93 == 0)) {
        mar_sub_flg_check(6);
        return;
    }
    if (mar_sub_flg_on(1)) {
        mar_sub_flg_check(0);
        mar_muteki_set();
    }
}

void mar_main_alert(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(8);
    if (c1 == 0) goto L0020B3D0;
    c2 = mar_sub_flg_check(3);
    goto L0020B3F8;
L0020B3D0:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B3F8;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B3F8:
    return;
}

void mar_main_discover(void) {}

void func_0020B420(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(16);
    if (c1 == 0) goto L0020B450;
    c2 = mar_sub_flg_check(4);
    goto L0020B478;
L0020B450:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B478;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B478:
    return;
}

void func_0020B490(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(2);
    if (c1 == 0) goto L0020B4C0;
    c2 = mar_sub_flg_check(1);
    goto L0020B4E8;
L0020B4C0:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B4E8;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B4E8:
    return;
}

void func_0020B500(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(0x100);
    if (c1 == 0) goto L0020B528;
    c2 = mar_sub_flg_check(8);
L0020B528:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B550;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B550:
    return;
}

void func_0020B560(void) {
    if (mar_sub_flg_on(0x20) != 0) {
        mar_sub_flg_check(5);
    }
}

void func_0020B5A0(s8 *p) {
    mar_timer_set(0, p);
    D_011C1C84 -= D_011C1D88;
    MariaSpeedDownToStand(p);
}

void mar_sub_relax(s8 *p) {
    mar_timer_set(3, p);
    D_011C1C84 -= D_011C1D88;
    MariaSpeedDownToStand(p);
    switch (D_011C1C8E) {
    case 0:
        if (D_011C1A44 & 1) {
            D_011C1C8E = 1;
            mar_flg_on(&D_011C1A40, 0x40);
        }
        break;
    case 1:
        if (!(D_011C1C70 < 10.0f)) {
            D_011C1C8E = 2;
            mar_flg_on(&D_011C1A40, 0x40);
        }
        break;
    case 2:
        if (D_011C1A44 & 1) {
            D_011C1C70 = 0.0f;
            D_011C1C8E = 1;
            mar_flg_on(&D_011C1A40, 0x40);
        }
        break;
    }
    if (D_011C1A38 != 5) {
        D_011C1C8E = 0;
        mar_flg_on(&D_011C1A3C, 4);
    }
}

void mar_sub_relax_off(s8 *p) {
    mar_timer_set(0, p);
    MariaSpeedDownToStand(p);
    if (D_011C1A44 & 1) {
        mar_flg_off(&D_011C1A3C, 4);
        mar_flg_on(&D_011C1A3C, 1);
    }
}

void mar_sub_afraid(s8 *p) {
    shCharacterAnimeFrameGet();
    mar_timer_set(2);
    D_011C1C84 -= D_011C1D88;
    MariaSpeedDownToStand(p);
    if (D_011C1A44 & 1) {
        mar_flg_off(&D_011C1A3C, 8);
        mar_flg_on(&D_011C1A3C, 1);
        D_011C1C64 = 0.0f;
    }
}

void mar_sub_tired(s8 *p) {
    f32 t;

    mar_timer_set(4, p);
    D_011C1C84 -= D_011C1D88;
    t = *(f32 *)(p + 0x164) + 0.5f * D_011C1D80;
    *(f32 *)(p + 0x164) = t;
    *(f32 *)(p + 0x164) = (t < 0.0f) ? 0.0f : ((t > *(f32 *)(p + 0x168)) ? *(f32 *)(p + 0x168) : t);
    *(f32 *)(p + 0x16C) = (100.0f * *(f32 *)(p + 0x164)) / *(f32 *)(p + 0x168);
    MariaSpeedDownToStand(p);
    if ((D_011C1C84 < (D_011C1C88 >> 1) && !(*(f32 *)(D_011C1900.p0 + 0x16C) < 50.0f)) || !(D_011C1C58 < 1000.0f)) {
        mar_flg_off(&D_011C1A3C, 0x10);
        mar_flg_on(&D_011C1A3C, 1);
    }
}

void mar_sub_onestep(s8 *p) {
    s16 f;

    mar_timer_set(1);
    D_011C1C84 -= D_011C1D88;
    MariaSpeedDownToStand(p);
    f = shCharacterAnimeFrameGet();
    if (D_011C1A34 == 1) {
        *(f32 *)(p + 0xB8) = 0.0f;
    } else {
        *(f32 *)(p + 0xB8) = -3.1415927f;
    }
    if (f > 1 && f < 7) {
        *(f32 *)(p + 0xAC) = 1.0f;
    } else {
        *(f32 *)(p + 0xAC) = 0.0f;
    }
    if (D_011C1A44 & 1) {
        mar_flg_off(&D_011C1A3C, 0x20);
        mar_flg_on(&D_011C1A3C, 1);
        D_011C1A34 = 0;
        D_011C1C64 = 0.0f;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        D_011C1C8E = 0;
#endif
    }
}

void mar_sub_walk(s8 *p) {
    f32 v;
    f32 w;

    mar_timer_set(1, p);
    v = *(f32 *)(p + 0xAC);
    if (!(v <= 1.4f)) {
        w = v - 4.0f * D_011C1D80;
        *(f32 *)(p + 0xAC) = w;
        *(f32 *)(p + 0xAC) = (w > 1.4f) ? w : 1.4f;
    } else {
        w = v + 2.0f * D_011C1D80;
        *(f32 *)(p + 0xAC) = w;
        if (!(w <= 1.4f)) {
            w = 1.4f;
        }
        *(f32 *)(p + 0xAC) = w;
    }
    D_011C1950 = shAtan2(D_011C1968 - *(f32 *)(p + 0x28), D_011C1960 - *(f32 *)(p + 0x20));
    MariaBodyAngleCloseToTarget(D_011C1950);
    if (!(D_011C1C68 < 1.06f) || D_011C1A36 != 0) {
        mar_flg_on(&D_011C1A3C, 1);
    }
}

void mar_sub_run(s8 *p) {
    f32 v;
    f32 w;
    f32 u;

    mar_timer_set(1, p);
    D_011C1C84 += D_011C1D88;
    if (!(D_011C1900.dist < 7000.0f)) {
        D_011C1900.run = 1;
    }
    if (D_011C1900.dist < 6000.0f) {
        D_011C1900.run = 0;
    }
    if (D_011C1900.run != 0) {
        f32 lim = 5.0f;
        u = *(f32 *)(p + 0xAC) + 3.0f * D_011C1D80;
        *(f32 *)(p + 0xAC) = u;
        if (!(u <= lim)) {
            u = lim;
        }
        *(f32 *)(p + 0xAC) = u;
    } else {
        v = *(f32 *)(p + 0xAC);
        if (!(v <= 3.5f)) {
            w = v - 3.0f * D_011C1D80;
            *(f32 *)(p + 0xAC) = w;
            *(f32 *)(p + 0xAC) = (w > 3.5f) ? w : 3.5f;
        } else {
            w = v + 3.0f * D_011C1D80;
            *(f32 *)(p + 0xAC) = w;
            if (!(w <= 3.5f)) {
                w = 3.5f;
            }
            *(f32 *)(p + 0xAC) = w;
        }
    }
    D_011C1950 = shAtan2(D_011C1968 - *(f32 *)(p + 0x28), D_011C1960 - *(f32 *)(p + 0x20));
    MariaBodyAngleCloseToTarget(D_011C1950);
    if (!(D_011C1C68 < 0.91f) || D_011C1A36 != 0) {
        mar_flg_on(&D_011C1A3C, 1);
    }
}

void mar_sub_damage(s8 *p) {
    u16 *info;
    s16 f;

    info = shCharacterAnimeGetInfo();
    mar_timer_set(4);
    MariaSpeedDownToStand(p);
    f = shCharacterAnimeFrameGet();
    if (*(u16 *)(p + 0x130) != 0) {
        *(f32 *)(p + 0xB8) = shAngleRegulate(shAtan2(*(f32 *)(p + 0x128), *(f32 *)(p + 0x120)) - *(f32 *)(p + 0x34));
    } else if (*info == 0x14) {
        *(f32 *)(p + 0xB8) = 3.1415927f;
    } else {
        *(f32 *)(p + 0xB8) = 0.0f;
    }
    if (mar_anime_flg_on(2) == 0) {
        switch (*info) {
        case 20:
        case 22:
        case 26:
        case 34:
            if (f > 1 && f < 7) {
                *(f32 *)(p + 0xAC) = 1.0f;
            } else {
                *(f32 *)(p + 0xAC) = 0.2f;
            }
            break;
        case 21:
        case 23:
        case 27:
        case 35:
            if (f > 5) {
                *(f32 *)(p + 0xAC) = 0.3f;
            } else if (f > 2) {
                *(f32 *)(p + 0xAC) = 1.2f;
            }
            break;
        case 24:
        case 28:
        case 32:
        case 36:
        case 38:
        case 41:
        case 46:
            if (f > 1 && f < 0xF) {
                *(f32 *)(p + 0xAC) = 0.05f * f;
            }
            break;
        case 25:
        case 29:
        case 33:
        case 37:
        case 42:
        case 45:
            if (f > 1 && f < 0xF) {
                *(f32 *)(p + 0xAC) = 0.05f * f;
            }
            break;
        case 47:
            break;
        }
    }
    if (D_011C1A44 & 1) {
        MariaStatusClear();
        if (D_011C1C90 != 0) {
            D_003FFCB7 = 2;
            return;
        }
        mar_flg_off(&D_011C1A3C, 0x100);
        mar_flg_on(&D_011C1A3C, 1);
    }
}
