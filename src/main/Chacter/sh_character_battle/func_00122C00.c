/* CFLAGS: -O2,p */
/* shBattleAttackByHumanGunshotTypeB (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"
#include "Chacter/sh_character_battle_local.h"

s32 PlayerNowItemName(s32);
u16 shCharacterAnimeFrameGet(void *);
s32 shGetJamesWeaponEndPos();
s32 battleSetGunFireEffect();
void clBattleAddQue(void *);
f32 shAtan2(f32, f32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
f32 shRandF(void);
void SeCallPos(s32, f32 *, s32, f32);
s32 ItemWeaponShoot(s32, s32);
f32 sceVu0ApplyMatrix(void *, void *, void *);
extern u8 D_003FFC19;
extern u8 D_003FFCAC;
extern u8 D_003FFCBC;
extern s32 D_003C1362;
extern s32 D_003C136C;
extern s32 D_003C1370;
extern s32 D_003C1380;
extern s32 D_003C1381;
extern s32 D_004065B0;
extern s32 D_004065C0;
void shBattleAttackByHumanGunshotTypeB(SubCharacter *arg0, u16 arg1) {
    VuVec sp70;
    VuVec sp80;
    VuVec sp90;
    VuVec spA0;
    float spB0[16] __attribute__((aligned(16)));
    float spF0[16] __attribute__((aligned(16)));
    Que sp130;
    s32 var_s0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_a1;
    u16 temp_s1;
    u16 st;
    s32 temp_v0;
    u16 temp_s2;

    vuInit(sp70, &D_004065B0);
    vuInit(sp80, &D_004065C0);
    if ((arg1 & 0xFFFF) != 5) {
        temp_s1 = shCharacterAnimeFrameGet(arg0);
        temp_a1 = (arg1 & 0xFFFF) * 0x24;
        st = *(u8 *)((s8 *)&D_003C1380 + temp_a1);
        temp_s2 = *(u8 *)((s8 *)&D_003C1381 + temp_a1);
        if ((temp_s1 >= st) && (temp_s1 <= temp_s2) && (arg0->battle.atk_result == 0)) {
            shGetJamesWeaponEndPos(sp90, spA0);
            sp80[1] = shAtan2(spA0[2], spA0[0]);
            sp80[0] = -shAtan2(vuLengthXZ(spA0), spA0[1]);
            vuUnitMatrix(spB0);
            shRotMatrixZ(spF0, spB0, sp80[2]);
            shRotMatrixX(spF0, spF0, sp80[0]);
            shRotMatrixY(spF0, spF0, sp80[1]);
            for (var_s0 = 0; var_s0 < 0xA; var_s0 += 1) {
                temp_f21 = 0.5235988f * shRandF();
                temp_f22 = 3.1415927f * ((2.0f * shRandF()) - 1.0f);
                sp70[2] = shCosF(temp_f21);
                temp_f20 = shSinF(temp_f21);
                sp70[0] = temp_f20 * shSinF(temp_f22);
                temp_f20_2 = -shSinF(temp_f21);
                sp70[1] = temp_f20_2 * shCosF(temp_f22);
                sceVu0ApplyMatrix(sp70, spF0, sp70);
                temp_v0 = (arg1 & 0xFFFF) * 0x24;
                sp130.svs[0] = sp90[0] + (sp70[0] * *(f32 *)((s8 *)&D_003C136C + temp_v0));
                sp130.svs[1] = sp90[1] + (sp70[1] * *(f32 *)((s8 *)&D_003C136C + temp_v0));
                sp130.svs[2] = sp90[2] + (sp70[2] * *(f32 *)((s8 *)&D_003C136C + temp_v0));
                sp130.svs[3] = 1.0f;
                sp130.sve[0] = sp90[0] + (sp70[0] * *(f32 *)((s8 *)&D_003C1370 + temp_v0));
                sp130.sve[1] = sp90[1] + (sp70[1] * *(f32 *)((s8 *)&D_003C1370 + temp_v0));
                sp130.sve[2] = sp90[2] + (sp70[2] * *(f32 *)((s8 *)&D_003C1370 + temp_v0));
                sp130.sve[3] = 1.0f;
                sp130.btlid = (s16)arg1 + 0x100;
                sp130.kind = *(u16 *)((s8 *)&D_003C1362 + temp_v0);
                sp130.sc = arg0;
                clBattleAddQue(&sp130);
            }
            arg0->battle.atk_result = 1;
            battleSetGunFireEffect(arg0, sp90, spA0);
            SeCallPos(0x2B2B, sp90, 0, 1.0f);
            ItemWeaponShoot(PlayerNowItemName(D_003FFCAC), 1);
            D_003FFCBC = 1;
            D_003FFC19 = 4;
        }
        if (temp_s1 > temp_s2) {
            arg0->battle.atk_result = 0;
        }
    }
}
