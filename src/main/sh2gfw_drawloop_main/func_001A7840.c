/* Spack_All_Draw (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

s32 sh2gfw_fogtest_calcmain();
s32 sh2gfw_send_fogtex();
s32 stageIsFogDark();
s32 drawEnvMarkDrawn();
s32 drawAlwaysZero17C720();
s32 drawAlwaysZero17C770();
s32 sh2gfw_Init_DemoLight_Work();
s32 sh2gfw_Get_NightOrDay();
s32 Kari_LensFlare_DrawExec();
s32 FOG_ROOM();
s32 DrawSpecialPolyforDemo();
s32 BgIsOut();
s32 sh2gfw_ThrSyncKick_spkDmaKick();
s32 drawStageEffects();
s32 sh2gfw_Draw_SemiTransBG();

void Spack_All_Draw(void) {
    sh2gfw_Draw_SemiTransBG();
    if ((drawAlwaysZero17C770() != 0) && (stageIsFogDark() != 0)) {
        sh2gfw_send_fogtex();
        sh2gfw_fogtest_calcmain();
        drawStageEffects();
    } else if (sh2gfw_Get_NightOrDay() == 0) {
        if ((drawAlwaysZero17C720() != 0) && ((BgIsOut(0) != 0) || (FOG_ROOM() != 0))) {
            sh2gfw_send_fogtex();
            sh2gfw_fogtest_calcmain();
        }
        drawStageEffects();
    } else {
        if ((FOG_ROOM() != 0) && (drawAlwaysZero17C720() != 0)) {
            sh2gfw_send_fogtex();
            sh2gfw_fogtest_calcmain();
        }
        drawStageEffects();
    }
    sh2gfw_ThrSyncKick_spkDmaKick();
    if (sh2gfw_Get_NightOrDay() != 0) {
        Kari_LensFlare_DrawExec();
    }
    drawEnvMarkDrawn();
    sh2gfw_Init_DemoLight_Work();
    DrawSpecialPolyforDemo();
}
