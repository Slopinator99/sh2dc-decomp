/* CFLAGS: -O2,p */
/* shBattleAttackByHumanFog (src/Chacter/sh_character_battle.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef long long s64; typedef float f32;
s32 PlayerNowItemName(s32);
s32 shCharacterAnimeFrameGet_(void *, s32);
s32 shGetJamesWeaponEndPos();
s32 func_00122850();
f32 shGetHumanAttackSprayPos(s32, float *, float *, float *);
void clBattleAddQue(void *);
void SeCallPos(s32, f32, f32 *, s32);
s32 ItemWeaponShoot(s32, s32);
f32 shGetDT(void);
void GameJamesDamagedCountUp(s32);
s32 func_002C1DF0(f32);
extern int D_003FF780;
extern int D_003FF8B4;
extern f32 D_003FFC14;
extern f32 D_003FFC90;
extern u8 D_003FFCAC;
extern signed char D_012361E9;
extern u8 D_01236254;
extern s32 D_003C1362;
extern s32 D_003C136C;
extern s32 D_003C1370;
extern f32 D_004065D0;
extern f32 sh2_battle_wall_hit;
typedef struct { s8 p0[0x184]; u8 x184; } Arg0;
typedef struct { s16 x0; s16 x2; void *x4; s8 p8[8]; f32 x10[4]; f32 x20[4]; s8 x30[0x20]; } Que __attribute__((aligned(16)));
#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : ((x) > (hi) ? (hi) : (x)))
void shBattleAttackByHumanFog(Arg0 *arg0, u16 arg1) {
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    VuVec sp80;
    VuVec sp90;
    Que spA0;
    f32 temp_f0;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;
    s32 var_s1;

    temp_a1 = arg1 & 0xFFFF;
    if ((temp_a1 == 0xA) || (temp_a1 == 0xB)) {
        arg0->x184 = 0;
        return;
    }
    if (D_003FFC90 == 0.0f) {
        temp_s0 = PlayerNowItemName(D_003FFCAC);
        do {

        } while (ItemWeaponShoot(temp_s0, 1) != 0);
        return;
    }
    shCharacterAnimeFrameGet_(arg0, 1);
    shGetJamesWeaponEndPos(sp50, sp60);
    if (!(D_003FFC90 < 10.0f)) {
        var_f0 = *(f32 *)((s8 *)&D_003C1370 + ((arg1 & 0xFFFF) * 0x24));
    } else {
        var_f0 = 0.1f * (D_003FFC90 * *(f32 *)((s8 *)&D_003C1370 + ((arg1 & 0xFFFF) * 0x24)));
    }
    sh2_battle_wall_hit = var_f0;
    if (!(D_003FFC90 < 10.0f)) {
        var_f0_2 = *(f32 *)((s8 *)&D_003C136C + ((arg1 & 0xFFFF) * 0x24));
    } else {
        var_f0_2 = 0.1f * (D_003FFC90 * *(f32 *)((s8 *)&D_003C136C + ((arg1 & 0xFFFF) * 0x24)));
    }
    D_004065D0 = var_f0_2;
    for (var_s0 = 0; var_s0 < 5; var_s0 += 1) {
        shGetHumanAttackSprayPos(var_s0, sp50, sp60, sp70);
        spA0.x10[0] = sp50[0] + (sp70[0] * D_004065D0);
        spA0.x10[1] = sp50[1] + (sp70[1] * D_004065D0);
        spA0.x10[2] = sp50[2] + (sp70[2] * D_004065D0);
        spA0.x20[0] = sp50[0] + (sp70[0] * sh2_battle_wall_hit);
        spA0.x20[1] = sp50[1] + (sp70[1] * sh2_battle_wall_hit);
        spA0.x20[2] = sp50[2] + (sp70[2] * sh2_battle_wall_hit);
        spA0.x20[3] = 1.0f;
        spA0.x10[3] = 1.0f;
        spA0.x2 = (s16)arg1 + 0x100;
        spA0.x0 = *(u16 *)((s8 *)&D_003C1362 + ((arg1 & 0xFFFF) * 0x24));
        spA0.x4 = arg0;
        clBattleAddQue(&spA0);
        if (var_s0 == 0) {
            sh2_battle_wall_hit += 150.0f;
            spA0.x20[0] = sp50[0] + (sp70[0] * sh2_battle_wall_hit);
            spA0.x20[1] = sp50[1] + (sp70[1] * sh2_battle_wall_hit);
            spA0.x20[2] = sp50[2] + (sp70[2] * sh2_battle_wall_hit);
            vuCopy(sp80, spA0.x10);
            vuSub(sp90, spA0.x20, spA0.x10);
        }
    }
    if (D_003FF8B4 != 0x24) {
        switch (D_012361E9) {
        case -1:
            var_s1 = -0xBFFFC0;
            break;
        case 0:
            var_s1 = -0x3F3F40;
            break;
        case 1:
            var_s1 = -0xBF3F40;
            break;
        case 2:
            var_s1 = -0xBF00C0;
            break;
        }
        func_00122850(arg0, sp80, sp90, var_s1);
    }
    if (arg0->x184 == 0) {
        if (!D_003FFC14) {
            D_003FFC14 = 0.7f;
            SeCallPos(0x2B27, D_003FFC14, sp50, 0);
        }
        arg0->x184 = 1;
    }
    D_003FFC90 -= shGetDT();
    if (D_01236254 >= 2) {
        *(f32 *)((s8 *)D_003FF780 + 0x164) = *(f32 *)((s8 *)D_003FF780 + 0x164) - shGetDT();
        GameJamesDamagedCountUp(func_002C1DF0(shGetDT()));
        *(f32 *)((s8 *)D_003FF780 + 0x164) = CLAMP(*(f32 *)((s8 *)D_003FF780 + 0x164), 0.0f, *(f32 *)((s8 *)D_003FF780 + 0x168));
    }
    if (D_003FFC90 <= 0.0f) {
        temp_s0_2 = PlayerNowItemName(D_003FFCAC);
        do {

        } while (ItemWeaponShoot(temp_s0_2, 1) != 0);
        D_003FFC90 = 0.0f;
    }
}
