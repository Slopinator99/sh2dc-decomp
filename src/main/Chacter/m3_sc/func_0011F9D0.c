/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"

s32 shCharacterPlayingAnimeExecMain();
s32 skeltonSetUntouchGroupA();
s32 skeltonSetUntouchGroupB();
s32 skeltonSetUntouchGroupD();
s32 skeltonClearUntouchAll();
s32 skeltonSetUntouchExcept6And9();
s32 sh_PJMS_ResetUntouchUnder();
s32 mizSetUntouchWithoutKnee();
s32 mizResetUntouchWithoutKnee();
s32 skeltonSetUntouchAllShort();
s32 skeltonClearUntouchAllShort();
void shGetJamesLightPos_Calc(s32);
s32 PlayerReverseLightCalcIsOn();
s32 shCharacterNeckAngleExec();
s32 shCharacterKneeAngleExec();
s8 *shCharacterGetSubCharacter(s32, s64);
void shUpdateWeaponMatrixAfterAnime(s8 *, s32);
s32 enIKETrans();
s32 enemyUpdatePushVector();
void shLensFlareExec(SubCharacter *, s32, f32);
s32 shGetJamesLightPos_Calc_Reverse();
void playerCopyBoatPos(s32);
s32 playerGetWeapon(s32);

void shCharacterPlayingExecAnimeOne(SubCharacter *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    s8 *temp_v0;

    temp_v1 = arg0->kind;
    switch (temp_v1) {
    case 0x100:
    case 0x101:
        skeltonSetUntouchGroupA(*(s32 *)&((SubCharacterDisp *)arg0)->anime.top);
        shCharacterPlayingAnimeExecMain((s8 *)arg0 + 0x280, 0);
        skeltonSetUntouchGroupB(*(s32 *)&((SubCharacterDisp *)arg0)->anime2.top);
        shCharacterPlayingAnimeExecMain((s8 *)arg0 + 0x1F0, 1);
        skeltonSetUntouchGroupD(*(s32 *)&((SubCharacterDisp *)arg0)->anime2.top);
        shCharacterKneeAngleExec((s8 *)arg0 + 0x1F0);
        skeltonClearUntouchAll(*(s32 *)&((SubCharacterDisp *)arg0)->anime2.top);
        if (arg0->status & 0x20000) {
            skeltonSetUntouchGroupB(*(s32 *)&((SubCharacterDisp *)arg0)->anime2.top);
            shCharacterNeckAngleExec((s8 *)arg0 + 0x1F0);
        }
        break;
#ifndef VERSION_2001
    case 0x10E:
        mizSetUntouchWithoutKnee(*(s32 *)&((SubCharacterDisp *)arg0)->anime.top);
        shCharacterPlayingAnimeExecMain((s8 *)arg0 + 0x280, 0);
        mizResetUntouchWithoutKnee(*(s32 *)&((SubCharacterDisp *)arg0)->anime2.top);
        shCharacterPlayingAnimeExecMain((s8 *)arg0 + 0x1F0, 4);
        skeltonSetUntouchAllShort(*(s32 *)&((SubCharacterDisp *)arg0)->anime2.top);
        shCharacterKneeAngleExec((s8 *)arg0 + 0x1F0);
        skeltonClearUntouchAllShort(*(s32 *)&((SubCharacterDisp *)arg0)->anime2.top);
        break;
#endif
    case 0x105:
        shCharacterPlayingAnimeExecMain((s8 *)arg0 + 0x280, 0);
        skeltonSetUntouchExcept6And9(*(s32 *)&((SubCharacterDisp *)arg0)->anime.top);
        shCharacterNeckAngleExec((s8 *)arg0 + 0x280);
        sh_PJMS_ResetUntouchUnder(*(s32 *)&((SubCharacterDisp *)arg0)->anime.top);
        break;
    default:
        shCharacterPlayingAnimeExecMain((s8 *)arg0 + 0x280, 0);
        break;
    }
    temp_a0 = arg0->kind;
    switch (temp_a0) {
    case 0x101:
    case 0x100:
#ifndef VERSION_2001
    case 0x10E:
#endif
        if ((temp_v0 = shCharacterGetSubCharacter(((playerGetWeapon(temp_a0) & 0xFF) + 0x800) & 0xFFFF, -1)) != 0) {
            shUpdateWeaponMatrixAfterAnime(temp_v0, arg0->kind);
        }
        break;
    case 0x10B:
        playerCopyBoatPos(temp_a0);
        break;
    case 0x203:
        enIKETrans(*(s32 *)&arg0->enemy_p);
        break;
    case 0x20A:
        enemyUpdatePushVector(*(s32 *)&arg0->enemy_p);
        break;
    }
    temp_a0_2 = arg0->kind;
    switch (temp_a0_2) {
    case 0x101:
    case 0x100:
        shGetJamesLightPos_Calc(temp_a0_2);
        shLensFlareExec(arg0, 0, 3.0f);
        if (PlayerReverseLightCalcIsOn() != 0) {
            shGetJamesLightPos_Calc_Reverse();
            shLensFlareExec(arg0, 1, 3.0f);
        }
        break;
    }
}
