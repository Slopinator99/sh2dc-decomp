/* Spack_All_Draw (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

s32 sh2gfw_fogtest_calcmain();
s32 sh2gfw_send_fogtex();
s32 func_0017BC70();
s32 func_0017C5A0();
s32 func_0017C720();
s32 func_0017C770();
s32 sh2gfw_Init_DemoLight_Work();
s32 sh2gfw_Get_NightOrDay();
s32 Kari_LensFlare_DrawExec();
s32 FOG_ROOM();
s32 DrawSpecialPolyforDemo();
s32 BgIsOut();
s32 sh2gfw_ThrSyncKick_spkDmaKick();
s32 func_001DA3D0();
s32 sh2gfw_Draw_SemiTransBG();

void Spack_All_Draw(void) {
    sh2gfw_Draw_SemiTransBG();
    if ((func_0017C770() != 0) && (func_0017BC70() != 0)) {
        sh2gfw_send_fogtex();
        sh2gfw_fogtest_calcmain();
        func_001DA3D0();
    } else if (sh2gfw_Get_NightOrDay() == 0) {
        if ((func_0017C720() != 0) && ((BgIsOut(0) != 0) || (FOG_ROOM() != 0))) {
            sh2gfw_send_fogtex();
            sh2gfw_fogtest_calcmain();
        }
        func_001DA3D0();
    } else {
        if ((FOG_ROOM() != 0) && (func_0017C720() != 0)) {
            sh2gfw_send_fogtex();
            sh2gfw_fogtest_calcmain();
        }
        func_001DA3D0();
    }
    sh2gfw_ThrSyncKick_spkDmaKick();
    if (sh2gfw_Get_NightOrDay() != 0) {
        Kari_LensFlare_DrawExec();
    }
    func_0017C5A0();
    sh2gfw_Init_DemoLight_Work();
    DrawSpecialPolyforDemo();
}
