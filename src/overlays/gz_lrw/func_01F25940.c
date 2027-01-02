/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"
#include "vector_types.h"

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
extern SubCharacter *D_3FF780;
extern f32 D_10F6C10;
extern s32 ev_s_step;
extern s32 D_1137720;
extern u32 D_11377D4;
extern u32 D_11377D8;
extern u8 D_01F29670[4][4];
extern FloatArray4 D_01F296C0, D_01F296D0;
extern f32 D_01F296E0, D_01F296E8;
extern f32 D_01F29A30, D_01F29A38, D_01F29A40, D_01F29A48, D_01F29A50, D_01F29A58;
SubCharacter *shCharacterGetSubCharacter(s32, s32);
void playerSetEventFlag4000(SubCharacter *, s32);
void shCharacterStayObjectNthPartsGet1st(SubCharacter *, s32, f32 *, f32 *);
void shCharacterStayObjectNthPartsSet(SubCharacter *, s32, f32 *, f32 *);
f32 shAngleRegulate(f32);
void SeCall(s32, s32, f32);
void vbCalcViewScreenMatrix(void);
void vcReturnPreAutoCamWork(s32);
void vcSetEventCamParamRefView(f32 *, s32, f32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
s32 shPadGetPress(s32, s32);
s32 shPadGetTrigger(s32, long long);
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);
f32 shGetDT(void);
void playerRequestEventAnime(s32);
#define SET_STATE(n) D_1137720 = (n); ev_s_step = 0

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
    side = shCharacterGetSubCharacter(0x521, 0);
    cube = shCharacterGetSubCharacter(0x522, 0);
    row = ((D_11377D4 >> 29) & 1 ? 1 : 0) + ((D_11377D4 >> 30) & 1 ? 2 : 0);
    old = ((D_11377D8 >> 1) & 1 ? 1 : 0) + ((D_11377D8 >> 2) & 1 ? 2 : 0);
    column = ((D_11377D4 >> 31) & 1 ? 1 : 0) + (D_11377D8 & 1 ? 2 : 0);
    switch (D_1137720) {
    case 0:
        playerSetEventFlag4000(D_3FF780, 1);
        playerRequestEventAnime(0x65);
        D_01F29A50 = side->rot.y;
        D_01F29A48 = cube->rot.y;
        D_01F29A58 = row;
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        ScreenEffectFadeStart(1, 0.3f);
        SET_STATE(3);
        break;
    case 3:
        if (ScreenEffectFadeCheck()) {
            D_01F29A40 = D_3FF780->pos.x;
            D_01F29A38 = D_3FF780->pos.z;
            D_01F29A30 = D_3FF780->rot.y;
            D_3FF780->pos.x = 20270.0f;
            D_3FF780->pos.z = -22600.0f;
            D_3FF780->rot.y = -3.1415927f;
            ScreenEffectFadeStart(4, 0.3f);
            vcSetEventCamParamRefView(D_01F296C0, 0, D_01F296D0, 0, D_01F296E0, 1);
            D_10F6C10 = D_01F296E8;
            vbCalcViewScreenMatrix();
            SET_STATE(8);
        }
        break;
    case 8:
        if (shPadGetPress(0, 0x1100100) || shPadGetPress(0, 0x40) > 0xC0) {
            if (D_01F29A50 == side->rot.y) {
                column++;
                D_01F29A50 = shAngleRegulate(1.5707964f + side->rot.y);
                D_01F29A48 = shAngleRegulate(1.5707964f + cube->rot.y);
                SeCall(0x4971, 0, 1.0f);
                SeCall(0x4972, 0, 1.0f);
            }
        }
        if (shPadGetPress(0, 0x2200200) || shPadGetPress(0, 0x40) < 0x40) {
            if (D_01F29A50 == side->rot.y) {
                column--;
                D_01F29A50 = shAngleRegulate(side->rot.y - 1.5707964f);
                D_01F29A48 = shAngleRegulate(cube->rot.y - 1.5707964f);
                SeCall(0x4971, 0, 1.0f);
                SeCall(0x4972, 0, 1.0f);
            }
        }
        if (shPadGetPress(0, 0x4400400) || shPadGetPress(0, 0x80) < 0x40) {
            if (D_01F29A58 == row) {
                row++;
                side->rot.x = shAngleRegulate(1.5707964f + side->rot.x);
                SeCall(0x4970, 0, 1.0f);
                SeCall(0x4972, 0, 1.0f);
            }
        }
        if (shPadGetPress(0, 0x8800800) || shPadGetPress(0, 0x80) > 0xC0) {
            if (D_01F29A58 == row) {
                row--;
                side->rot.x = shAngleRegulate(side->rot.x - 1.5707964f);
                SeCall(0x4970, 0, 1.0f);
                SeCall(0x4972, 0, 1.0f);
            }
        }
        column &= 3;
        row &= 3;
        if (D_01F29A50 < side->rot.y && 3.1415927f + D_01F29A50 > side->rot.y) {
            side->rot.y -= 3.0f * shGetDT();
            if (D_01F29A50 >= side->rot.y) {
                side->rot.y = D_01F29A50;
            }
        } else if (D_01F29A50 > side->rot.y && D_01F29A50 - 3.1415927f < side->rot.y) {
            side->rot.y += 3.0f * shGetDT();
            if (D_01F29A50 <= side->rot.y) {
                side->rot.y = D_01F29A50;
            }
        } else if (D_01F29A50 < side->rot.y) {
            side->rot.y += 3.0f * shGetDT();
            if (side->rot.y > 3.1415927f) {
                side->rot.y = -3.1415927f;
            }
        } else if (D_01F29A50 > side->rot.y) {
            side->rot.y -= 3.0f * shGetDT();
            if (side->rot.y < -3.1415927f) {
                side->rot.y = 3.1415927f;
            }
        }
        if (D_01F29A48 < cube->rot.y && 3.1415927f + D_01F29A48 > cube->rot.y) {
            cube->rot.y -= 3.0f * shGetDT();
            if (D_01F29A48 >= cube->rot.y) {
                cube->rot.y = D_01F29A48;
            }
        } else if (D_01F29A48 > cube->rot.y && D_01F29A48 - 3.1415927f < cube->rot.y) {
            cube->rot.y += 3.0f * shGetDT();
            if (D_01F29A48 <= cube->rot.y) {
                cube->rot.y = D_01F29A48;
            }
        } else if (D_01F29A48 < cube->rot.y) {
            cube->rot.y += 3.0f * shGetDT();
            if (cube->rot.y > 3.1415927f) {
                cube->rot.y = -3.1415927f;
            }
        } else if (D_01F29A48 > cube->rot.y) {
            cube->rot.y -= 3.0f * shGetDT();
            if (cube->rot.y < -3.1415927f) {
                cube->rot.y = 3.1415927f;
            }
        }
        if (D_01F29A58 < row && 1.0f + D_01F29A58 >= row) {
            D_01F29A58 += 3.0f * shGetDT() / 2.0f;
            if (D_01F29A58 >= row) {
                D_01F29A58 = row;
            }
        } else if (D_01F29A58 > row && D_01F29A58 - 1.0f <= row) {
            D_01F29A58 -= 3.0f * shGetDT() / 2.0f;
            if (D_01F29A58 <= row) {
                D_01F29A58 = row;
            }
        } else if (D_01F29A58 > row) {
            D_01F29A58 += 3.0f * shGetDT() / 2.0f;
            if (D_01F29A58 >= 4.0f) {
                D_01F29A58 = 0.0f;
            }
        } else if (D_01F29A58 < row) {
            D_01F29A58 -= 3.0f * shGetDT() / 2.0f;
            if (D_01F29A58 <= 0.0f) {
                D_01F29A58 = 4.0f;
            }
        }
        if (shPadGetTrigger(0, 1LL << 53)) {
            if (D_01F29A48 == cube->rot.y && D_01F29A58 == row) {
                ScreenEffectFadeStart(1, 0.3f);
                SET_STATE(4);
            }
        }
        break;
    case 4:
        D_3FF780->pos.x = D_01F29A40;
        D_3FF780->pos.z = D_01F29A38;
        D_3FF780->rot.y = D_01F29A30;
        if (ScreenEffectFadeCheck()) {
            ScreenEffectFadeStart(4, 0.3f);
            SET_STATE(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag4000(D_3FF780, 0);
        vcReturnPreAutoCamWork(1);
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
    shCharacterStayObjectNthPartsGet1st(cube, 1, pos, rot);
    from = fpFromInt(old);
    rot[0] = shAngleRegulate(3.1415927f * (D_01F29A58 - from) / 2.0f);
    shCharacterStayObjectNthPartsSet(cube, 1, pos, rot);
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
