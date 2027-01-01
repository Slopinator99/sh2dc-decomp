/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

s32 func_0013D380();
s32 func_001D0710();
s32 sh2gfw_EnQue_spkTexture();
s32 func_001EA410();
s32 func_001EB250();
s32 sh2gfw_Init_NoSortPkbuf();
s32 Init_Vu04SemiTrans();
s32 sh2gfw_Draw_SemiTexUsing();
s32 Check_UseTransTex();
s32 func_0029AF08();
extern s32 D_00E754A0;
extern s32 D_00E82D78;
extern s32 D_00E82D80;
extern s32 D_00E82D84;

s32 sh2gfw_Draw_SemiTransBG(void) {
    u8 sp30[0x18] __attribute__((aligned(16)));
    u8 sp48[0x4] __attribute__((aligned(4)));
    u8 sp4C[0x4] __attribute__((aligned(4)));
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;

    temp_v0 = Check_UseTransTex();
    if (temp_v0 & 1) {
        func_001EA410("Global_Semitrans Used!\n");
        sh2gfw_EnQue_spkTexture(D_00E754A0, sp48, sp4C);
    }
    if (temp_v0 & 2) {
        if (D_00E82D78 != 0) {
            sh2gfw_EnQue_spkTexture(D_00E82D78, sp48, sp4C);
        } else if ((func_001D0710(D_00E82D78) == 2) || (func_001D0710() == 3)) {
            func_0029AF08(sp30, "%s", "No SemiTex!");
            func_001EB250(sp30, 8, 0x42);
        }
    }
    func_0013D380(*(volatile s32 *)0x10000000, 4);
    if (temp_v0 != 0) {
        Init_Vu04SemiTrans(0);
        sh2gfw_Init_NoSortPkbuf();
        var_s1 = 0;
        while (var_s1 < 5) {
            temp_v1 = var_s1 * 0xC90;
            if (*((s32 *)((s8 *)&D_00E82D84 + temp_v1)) != 0) {
                sh2gfw_Draw_SemiTexUsing((s32 *)((s8 *)&D_00E82D80 + temp_v1));
            }
            var_s1 += 1;
        }
    }
    func_0013D380(*(volatile s32 *)0x10000000, 5);
    return temp_v0;
}
