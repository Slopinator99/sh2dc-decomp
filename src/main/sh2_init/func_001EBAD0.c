/* systemHotInit (src/sh2_init.c, beta debug symbols, fill) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "each.h"

s32 shCharacterPlayerWorkInitAtPowerOn();
s32 shCharacterPlayerWorkInitAtGameStart();
s32 shCharacterInitSubCharacter();
s32 shCharacterInitSkeltons();
s32 shCharacterInitCluster();
s32 enemyWorkClear();
s32 sh2gfw_srInit_ModelDrawWork();
s32 kari_ChAlloc_Init();
s32 shSdResetAll();
s32 shSdClearWork();
s32 shSdStageBankUpdate();
s32 SeSoundManager();
s32 shSdBgmIsStopped();
s32 step_init_ONE();
s32 all_Frame_Buffer_Clear();
s32 DrawLopp_Pre();
s32 DrawLopp_Post();
s32 EventProgInit();
s32 fontClear();
s32 fsSync();
s32 dbPrintStub();
s32 dbFlag();
s32 PlayingInfoHotInit();
s32 ScreenEffectInit();
s32 ___dbFlowSetCheckPoint();
s32 shCharacterMariaWorkInit();
s32 mariaSetHpByLevel();
s32 lisSync();
s32 CharaDataLoadItem();
s32 CharaDataDeleteAll();
s32 mcWorkInit();
s32 optionApplyAll();
s32 noiseInit();
s32 shSdCall();
s32 MemShareWaitRealloc();
extern union { u8 b; s32 w; } D_01101B84;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_01101BA4;
extern s32 D_01101BA8;
extern s32 D_011377A0;
extern s32 demo_number;
extern s32 D_0116A568;
extern s32 D_0116A56C;
extern s32 D_0116A570;
extern s32 D_011C1440;
extern s8 D_012361E0;

s32 systemHotInit(void) {
    s32 var_s0;
    s32 var_s1;
    u8 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0;

    temp_s2 = D_01101B84.b;
    var_s0 = 0;
    var_s1 = 2;
    if (dbFlag(4) != 0) {
        var_s1 = 0x64;
    }
    temp_s2_2 = temp_s2 & 0xFF;
    if (temp_s2_2 > 0) {
        DrawLopp_Pre();
        dbPrintStub("Hot Init: %d(%d)", temp_s2_2, D_011C1440);
    } else {
        D_011C1440 = 0;
    }
    temp_v0 = D_011C1440 - 1;
    D_011C1440 = temp_v0;
    if (temp_v0 <= 0) {
        if (temp_s2_2 == 0) {
            ___dbFlowSetCheckPoint("`hot init:sd reset'(sh2_init.c:" EACH("194", "194", "194", "194", "194", "189", "194") ")");
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            shSdResetAll();
#endif
            shSdClearWork();
            fsSync(0, -1);
            lisSync(0, -1);
        }
        switch (temp_s2_2) {
        case 0:
            ___dbFlowSetCheckPoint("`hot init:graph'(sh2_init.c:" EACH("212", "212", "212", "212", "212", "196", "212") ")");
            MemShareWaitRealloc(0);
            step_init_ONE();
            all_Frame_Buffer_Clear();
            ScreenEffectInit();
            break;
        case 1:
            ___dbFlowSetCheckPoint("`hot init:mc'(sh2_init.c:" EACH("221", "221", "221", "221", "221", "205", "221") ")");
            mcWorkInit();
            D_0116A56C = 0;
            D_0116A568 = 0;
            D_0116A570 = 0xFFFFFF;
            fontClear();
            break;
        case 2:
            ___dbFlowSetCheckPoint("`hot init:model'(sh2_init.c:" EACH("229", "229", "229", "229", "229", "213", "229") ")");
            sh2gfw_srInit_ModelDrawWork();
            break;
        case 3:
            ___dbFlowSetCheckPoint("`hot init:chara data'(sh2_init.c:" EACH("237", "237", "237", "237", "237", "221", "237") ")");
            CharaDataDeleteAll(1);
            CharaDataLoadItem();
            enemyWorkClear();
            shCharacterInitSubCharacter();
            shCharacterInitSkeltons();
            shCharacterInitCluster();
            kari_ChAlloc_Init();
            break;
        case 4:
            ___dbFlowSetCheckPoint("`hot init:player work'(sh2_init.c:" EACH("248", "248", "248", "248", "248", "232", "248") ")");
            shCharacterPlayerWorkInitAtPowerOn();
            shCharacterPlayerWorkInitAtGameStart();
            shCharacterMariaWorkInit();
            mariaSetHpByLevel();
            break;
        case 5:
            ___dbFlowSetCheckPoint("`hot init:event'(sh2_init.c:" EACH("257", "257", "257", "257", "257", "241", "257") ")");
            EventProgInit();
            shSdCall(0x3F4, 0, 0, 0);
#ifndef VERSION_2001
            noiseInit();
#endif
            break;
        case 6:
            ___dbFlowSetCheckPoint("`hot init:stage & pinfo'(sh2_init.c:" EACH("264", "264", "264", "264", "263", "247", "263") ")");
            D_011377A0 = 0;
            D_012361E0 = 0;
            PlayingInfoHotInit();
            optionApplyAll();
            break;
        case 7:
            ___dbFlowSetCheckPoint("`hot init:drama'(sh2_init.c:" EACH("271", "271", "271", "271", "270", "254", "270") ")");
            demo_number = 0;
            D_01101BA4 = 0;
            break;
        case 8:
            ___dbFlowSetCheckPoint("`hot init:sd load'(sh2_init.c:" EACH("276", "276", "276", "276", "275", "259", "275") ")");
            shSdStageBankUpdate();
            break;
        case 9:
        default:
            ___dbFlowSetCheckPoint("`hot init:sd wait'(sh2_init.c:" EACH("281", "281", "281", "281", "280", "264", "280") ")");
            SeSoundManager();
            if ((shSdBgmIsStopped() != 0) && (fsSync(1, -1) >= 0)) {
                var_s0 = 1;
            }
            break;
        }
        D_011C1440 = var_s1;
        if (temp_s2_2 < 0xA) {
            D_01101B84.w = D_01101B84.w + 1;
            D_01101B88 = 0;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
    }
    D_01101BA8 = 0;
    DrawLopp_Post();
    return var_s0;
}
