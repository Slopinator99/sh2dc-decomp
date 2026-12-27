/* CFLAGS: -O2,p */
/* upper_hold (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "version.h"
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
typedef struct {
    u16 id;
    s8 pad2[8];
    u8 flagA;
} HoldInfo;

void func_001075C0(void *, s32);
void func_001075E0(void *, s32);
HoldInfo *func_00120DE0(s32, s32);
void func_00201D80(s32, s32);
extern s32 D_003FF800[];
extern s32 D_003FF808[];
extern s32 D_003FF810;
extern s32 D_003FF8C0;
extern s32 D_003FF900;
extern u8 D_003FFC50;
extern u8 D_003FFC52;
extern u8 D_003FFC55;
extern s32 D_003FFC64;
extern u8 D_003FFCA7;
extern u8 D_003FFCAC;
extern s8 D_003FFCB6;

void func_00204620(s32 arg0) {
    HoldInfo *h;
    s32 hit;

    h = func_00120DE0(arg0, 1);
    if (D_003FFCA7 != 0) {
        func_00201D80(arg0, D_003FFC64);
    }
    if ((D_003FF810 & 2) || (h->flagA != 0 && h->id >= 0xC8)) {
        func_001075C0(D_003FF800, 0x08000000);
        func_001075C0(D_003FF800, 0x10000000);
        if (h->flagA == 0) {
            switch (D_003FFCAC) {
#ifdef VERSION_2001
            case 5:
            case 6:
            case 8:
            case 7:
            case 4:
#else
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 10:
#endif
                D_003FFC52 = 1;
                break;
            }
        }
        if (D_003FFC50 == 0) {
            switch (D_003FFCAC) {
#ifndef VERSION_2001
            case 10:
#endif
            case 5:
            case 6:
            case 8:
            case 7:
                switch (D_003FFCB6) {
                case 0:
                    if (D_003FF8C0 == 1 && D_003FF900 != 1) {
                        D_003FFC50 = 1;
                    }
                    break;
                case 1:
                    if (D_003FF900 == 1 && D_003FF8C0 != 1) {
                        D_003FFC50 = 1;
                    }
                    break;
                }
                break;
            }
        }
        if (D_003FFC50 != 0) {
            func_001075E0(D_003FF800, 0x08000000);
            func_001075E0(D_003FF800, 0x10000000);
            func_001075C0(D_003FF808, 0x40);
            D_003FFC52 = 0;
        } else if (D_003FFC52 != 0) {
            func_001075C0(D_003FF808, 0x40);
        }
    }
    if (D_003FFCAC == 2 && (D_003FF810 & 2)) {
        hit = 0;
        switch (h->id) {
        case 0xFB:
        case 0xFD:
        case 0x100:
        case 0x103:
        case 0x104:
        case 0x106:
        case 0x108:
            if (D_003FFC55 != 1) {
                hit = 1;
            }
            break;
        case 0xFE:
        case 0x105:
        case 0x10A:
            if (D_003FFC55 != 2) {
                hit = 1;
            }
            break;
        case 0x101:
        case 0x107:
        case 0x109:
            if (D_003FFC55 != 0) {
                hit = 1;
            }
            break;
        }
        if (hit != 0) {
            D_003FFC50 = 1;
            func_001075E0(D_003FF800, 0x08000000);
            func_001075E0(D_003FF800, 0x10000000);
            func_001075C0(D_003FF808, 0x40);
        }
    }
}
