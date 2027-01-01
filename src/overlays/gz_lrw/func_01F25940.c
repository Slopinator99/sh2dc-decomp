/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
static inline f32 fpFromInt(s32 x_) {
    register s32 x = x_;
    register f32 r;
    asm {
        ASM_NOREORDER
        mtc1 x, r
        cvt.s.w r, r
        ASM_REORDER
    }
    return r;
}
typedef float V4[4];
extern SubCharacter *D_3FF780;
extern f32 D_10F6C10;
extern s32 D_1137718;
extern s32 D_1137720;
extern u32 D_11377D4;
extern u32 D_11377D8;
extern u8 D_01F29670[4][4];
extern V4 D_01F296C0, D_01F296D0;
extern f32 D_01F296E0, D_01F296E8;
extern f32 D_01F29A30, D_01F29A38, D_01F29A40, D_01F29A48, D_01F29A50, D_01F29A58;
SubCharacter *func_11ED60(s32, s32);
void func_11FF20(SubCharacter *, s32);
void func_120610(SubCharacter *, s32, f32 *, f32 *);
void func_120670(SubCharacter *, s32, f32 *, f32 *);
f32 func_1751B0(f32);
void func_198A60(s32, s32, f32);
void func_19C250(void);
void func_19CED0(s32);
void func_1A4BE0(f32 *, s32, f32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_1D10A0(s32, s32);
s32 func_1D1100(s32, long long);
void func_1F0D00(s32, f32);
s32 func_1F0F30(void);
f32 func_206960(void);
void func_2794A0(s32);
#define SET_STATE(n) D_1137720 = (n); D_1137718 = 0

s32 func_01F25940(void) {
    VuVec pos;
    VuVec rot;
    SubCharacter *side;
    SubCharacter *cube;
    s32 row;
    s32 column;
    s32 old;
    f32 from;

    vuUnitW(pos);
    side = func_11ED60(0x521, 0);
    cube = func_11ED60(0x522, 0);
    row = ((D_11377D4 >> 29) & 1 ? 1 : 0) + ((D_11377D4 >> 30) & 1 ? 2 : 0);
    old = ((D_11377D8 >> 1) & 1 ? 1 : 0) + ((D_11377D8 >> 2) & 1 ? 2 : 0);
    column = ((D_11377D4 >> 31) & 1 ? 1 : 0) + (D_11377D8 & 1 ? 2 : 0);
    switch (D_1137720) {
    case 0:
        func_11FF20(D_3FF780, 1);
        func_2794A0(0x65);
        D_01F29A50 = side->rot.y;
        D_01F29A48 = cube->rot.y;
        D_01F29A58 = row;
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        func_1F0D00(1, 0.3f);
        SET_STATE(3);
        break;
    case 3:
        if (func_1F0F30()) {
            D_01F29A40 = D_3FF780->pos.x;
            D_01F29A38 = D_3FF780->pos.z;
            D_01F29A30 = D_3FF780->rot.y;
            D_3FF780->pos.x = 20270.0f;
            D_3FF780->pos.z = -22600.0f;
            D_3FF780->rot.y = -3.1415927f;
            func_1F0D00(4, 0.3f);
            func_1A4BE0(D_01F296C0, 0, D_01F296D0, 0, D_01F296E0, 1);
            D_10F6C10 = D_01F296E8;
            func_19C250();
            SET_STATE(8);
        }
        break;
    case 8:
        if (func_1D10A0(0, 0x1100100) || func_1D10A0(0, 0x40) > 0xC0) {
            if (D_01F29A50 == side->rot.y) {
                column++;
                D_01F29A50 = func_1751B0(1.5707964f + side->rot.y);
                D_01F29A48 = func_1751B0(1.5707964f + cube->rot.y);
                func_198A60(0x4971, 0, 1.0f);
                func_198A60(0x4972, 0, 1.0f);
            }
        }
        if (func_1D10A0(0, 0x2200200) || func_1D10A0(0, 0x40) < 0x40) {
            if (D_01F29A50 == side->rot.y) {
                column--;
                D_01F29A50 = func_1751B0(side->rot.y - 1.5707964f);
                D_01F29A48 = func_1751B0(cube->rot.y - 1.5707964f);
                func_198A60(0x4971, 0, 1.0f);
                func_198A60(0x4972, 0, 1.0f);
            }
        }
        if (func_1D10A0(0, 0x4400400) || func_1D10A0(0, 0x80) < 0x40) {
            if (D_01F29A58 == row) {
                row++;
                side->rot.x = func_1751B0(1.5707964f + side->rot.x);
                func_198A60(0x4970, 0, 1.0f);
                func_198A60(0x4972, 0, 1.0f);
            }
        }
        if (func_1D10A0(0, 0x8800800) || func_1D10A0(0, 0x80) > 0xC0) {
            if (D_01F29A58 == row) {
                row--;
                side->rot.x = func_1751B0(side->rot.x - 1.5707964f);
                func_198A60(0x4970, 0, 1.0f);
                func_198A60(0x4972, 0, 1.0f);
            }
        }
        column &= 3;
        row &= 3;
        if (D_01F29A50 < side->rot.y && 3.1415927f + D_01F29A50 > side->rot.y) {
            side->rot.y -= 3.0f * func_206960();
            if (D_01F29A50 >= side->rot.y) {
                side->rot.y = D_01F29A50;
            }
        } else if (D_01F29A50 > side->rot.y && D_01F29A50 - 3.1415927f < side->rot.y) {
            side->rot.y += 3.0f * func_206960();
            if (D_01F29A50 <= side->rot.y) {
                side->rot.y = D_01F29A50;
            }
        } else if (D_01F29A50 < side->rot.y) {
            side->rot.y += 3.0f * func_206960();
            if (side->rot.y > 3.1415927f) {
                side->rot.y = -3.1415927f;
            }
        } else if (D_01F29A50 > side->rot.y) {
            side->rot.y -= 3.0f * func_206960();
            if (side->rot.y < -3.1415927f) {
                side->rot.y = 3.1415927f;
            }
        }
        if (D_01F29A48 < cube->rot.y && 3.1415927f + D_01F29A48 > cube->rot.y) {
            cube->rot.y -= 3.0f * func_206960();
            if (D_01F29A48 >= cube->rot.y) {
                cube->rot.y = D_01F29A48;
            }
        } else if (D_01F29A48 > cube->rot.y && D_01F29A48 - 3.1415927f < cube->rot.y) {
            cube->rot.y += 3.0f * func_206960();
            if (D_01F29A48 <= cube->rot.y) {
                cube->rot.y = D_01F29A48;
            }
        } else if (D_01F29A48 < cube->rot.y) {
            cube->rot.y += 3.0f * func_206960();
            if (cube->rot.y > 3.1415927f) {
                cube->rot.y = -3.1415927f;
            }
        } else if (D_01F29A48 > cube->rot.y) {
            cube->rot.y -= 3.0f * func_206960();
            if (cube->rot.y < -3.1415927f) {
                cube->rot.y = 3.1415927f;
            }
        }
        if (D_01F29A58 < row && 1.0f + D_01F29A58 >= row) {
            D_01F29A58 += 3.0f * func_206960() / 2.0f;
            if (D_01F29A58 >= row) {
                D_01F29A58 = row;
            }
        } else if (D_01F29A58 > row && D_01F29A58 - 1.0f <= row) {
            D_01F29A58 -= 3.0f * func_206960() / 2.0f;
            if (D_01F29A58 <= row) {
                D_01F29A58 = row;
            }
        } else if (D_01F29A58 > row) {
            D_01F29A58 += 3.0f * func_206960() / 2.0f;
            if (D_01F29A58 >= 4.0f) {
                D_01F29A58 = 0.0f;
            }
        } else if (D_01F29A58 < row) {
            D_01F29A58 -= 3.0f * func_206960() / 2.0f;
            if (D_01F29A58 <= 0.0f) {
                D_01F29A58 = 4.0f;
            }
        }
        if (func_1D1100(0, 1LL << 53)) {
            if (D_01F29A48 == cube->rot.y && D_01F29A58 == row) {
                func_1F0D00(1, 0.3f);
                SET_STATE(4);
            }
        }
        break;
    case 4:
        D_3FF780->pos.x = D_01F29A40;
        D_3FF780->pos.z = D_01F29A38;
        D_3FF780->rot.y = D_01F29A30;
        if (func_1F0F30()) {
            func_1F0D00(4, 0.3f);
            SET_STATE(0xD);
        }
        break;
    case 0xD:
        func_11FF20(D_3FF780, 0);
        func_19CED0(1);
        return 1;
    }
    if (row & 1) {
        D_11377D4 |= 0x20000000;
    } else {
        D_11377D4 &= ~0x20000000;
    }
    if (row & 2) {
        D_11377D4 |= 0x40000000;
    } else {
        D_11377D4 &= ~0x40000000;
    }
    if (column & 1) {
        D_11377D4 |= 0x80000000;
    } else {
        D_11377D4 &= ~0x80000000;
    }
    if (column & 2) {
        D_11377D8 |= 1;
    } else {
        D_11377D8 &= ~1;
    }
    func_120610(cube, 1, pos, rot);
    from = fpFromInt(old);
    rot[0] = func_1751B0(3.1415927f * (D_01F29A58 - from) / 2.0f);
    func_120670(cube, 1, pos, rot);
    if (D_01F29670[row][column] > 0) {
        D_11377D8 |= 0x20;
    } else {
        D_11377D8 &= ~0x20;
    }
    if (D_01F29670[row][column] > 1) {
        D_11377D8 |= 0x40;
    } else {
        D_11377D8 &= ~0x40;
    }
    return 0;
}
