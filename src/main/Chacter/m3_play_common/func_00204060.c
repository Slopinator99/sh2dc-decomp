/* CFLAGS: -O2,p */
/* RODATA: 0x3C6860 */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; u8 uA; } Ai;
extern u8 D_003FFCAC, D_003FFCA7, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB9, D_003FFCBD, D_003FF7F0, D_003FF7F1, D_003FF7F8, D_003FFAB2, D_003FFC1B, D_003FFC51, D_003FFC53, D_003FFC55, D_003FFC56, D_01236268; extern s8 D_003FFCB6; extern u16 D_003FFCAE, D_003FFCB0, D_003FFCC2;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, D_003FF810, D_003FF8C0, D_003FF900, D_003FFC64; extern f32 D_011C18B0, D_003FFC90; extern SubCharacter *D_003FF780;
void func_001075C0(s32 *, s32); void func_001075E0(s32 *, s32); Ai *func_00120DE0(SubCharacter *, s32); u16 func_00120B10(SubCharacter *, s32); void func_00201B40(SubCharacter *); s32 func_00113790(u8); void func_00201D80(SubCharacter *, s32); void func_00120970(SubCharacter *, s32); void func_001208D0(SubCharacter *, s32); s32 func_00124EB0(u16, u16); void func_00112E60(SubCharacter **, s32); void func_001B7B70(s32, s32); void func_00124E60(SubCharacter *, u8, u16);
void func_00204060(SubCharacter *p) {
    Ai *a_info;
    s16 frame;
    s32 check;

    a_info = func_00120DE0(p, 2);
    frame = func_00120B10(p, 2);
    func_00201B40(p);
    switch (D_003FFCAC) {
    case 3:
        if (!(D_003FF810 & 1) && (check = frame) >= 4 && check <= 14) {
            if (D_01236268 == 0) {
                p->spd_roty = 0.0f;
            }
            p->spd_org = p->spd = 25.0 * D_011C18B0;
        }
        break;
    case 5:
        if (a_info->name == 0x15F || a_info->name == 0x161) {
        if (!(D_003FF810 & 1) && frame >= 2 && frame <= 8) {
            if (D_01236268 == 0) {
                p->spd_roty = 0.0f;
            }
            p->spd_org = p->spd = 20.0 * D_011C18B0;
        }
        }
        break;
#ifndef VERSION_2001
    case 10:
        if (a_info->name == 0x52D1 || a_info->name == 0x52D3) {
        if (!(D_003FF810 & 1) && frame >= 2 && frame <= 8) {
            if (D_01236268 == 0) {
                p->spd_roty = 0.0f;
            }
            p->spd_org = p->spd = 25.0 * D_011C18B0;
        }
        }
        break;
#endif
    }
    if ((D_003FF810 & 1) || (a_info->uA != 0 && a_info->name >= 0xC8)) {
        func_001075C0(&D_003FF804, 0x8000000);
        func_001075C0(&D_003FF804, 0x10000000);
        if (a_info->uA == 0) {
            switch (D_003FFCAC) {
#ifdef VERSION_2001
#ifdef VERSION_PAL
            case 5: case 6: case 8: case 4: case 7:
#else
            case 5: case 6: case 8: case 4:
                D_003FFC53 = 1;
                break;
            case 7:
#endif
#else
            case 4: case 5: case 6: case 7: case 8: case 10:
#endif
                D_003FFC53 = 1;
                break;
            }
        }
        if (D_003FFC51 == 0) {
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
                        D_003FFC51 = 1;
                    }
                    break;
                case 1:
                    if (D_003FF900 == 1 && D_003FF8C0 != 1) {
                        D_003FFC51 = 1;
                    }
                    break;
                }
                break;
            }
        }
        if (D_003FF7F0 != 0x1C || !(D_003FF810 & 8)) {
            if (D_003FFC51) {
                func_001075E0(&D_003FF804, 0x8000000);
                func_001075E0(&D_003FF804, 0x10000000);
                func_001075C0(&D_003FF80C, 0x40);
                D_003FFC53 = 0;
            } else if (D_003FFC53) {
                func_001075C0(&D_003FF80C, 0x40);
            }
        } else {
            D_003FFC53 = 0;
            D_003FFC51 = 0;
        }
    }
    if (D_003FFCAC == 2 && (D_003FF810 & 1)) {
        check = 0;
        switch (a_info->name) {
        case 0xFB: case 0xFD: case 0x100: case 0x103: case 0x104: case 0x106: case 0x108:
            if (D_003FFC55 != 1) {
                check = 1;
            }
            break;
        case 0xFE: case 0x105: case 0x10A:
            if (D_003FFC55 != 2) {
                check = 1;
            }
            break;
        case 0x101: case 0x107: case 0x109:
            if (D_003FFC55 != 0) {
                check = 1;
            }
            break;
        }
        if (check) {
            D_003FFC51 = 1;
            func_001075E0(&D_003FF804, 0x8000000);
            func_001075E0(&D_003FF804, 0x10000000);
            func_001075C0(&D_003FF80C, 0x40);
        }
    }
    D_003FFCB5 = 0;
}
