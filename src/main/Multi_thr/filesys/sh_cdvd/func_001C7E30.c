/* shCdReadClock (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001C7260();
s32 func_001C72D0();
s32 func_002A67B8();
s32 func_002A8DA0();
extern s32 D_003663BC;
extern s32 D_0116A5E8;
extern s32 func_001C7E10;

s32 func_001C7E30(s8 *arg0) {
    s32 var_a0;
    s32 var_a0_2;
    s8 *var_a1;
    s8 *var_a1_2;
    s32 var_s0;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 *var_s1;

    var_s1 = arg0;
    func_001C7260();
    if (D_003663BC != 0) {
        D_003663BC = 0;
        var_s0 = func_002A67B8(var_s1);
        var_a1 = (s8 *)&D_0116A5E8;
        var_a0 = 4;
        do {
            temp_v1 = M2C_FIELD(var_s1, s8 *, 0);
            temp_v0 = M2C_FIELD(var_s1, s8 *, 1);
            var_s1 += 2;
            var_a0 -= 1;
            M2C_FIELD(var_a1, s8 *, 0) = temp_v1;
            M2C_FIELD(var_a1, s8 *, 1) = temp_v0;
            var_a1 += 2;
        } while (var_a0 > 0);
        func_002A8DA0(PAL(0x1275, 0xF61), &func_001C7E10, 0);
    } else {
        var_s0 = 0;
        var_a1_2 = (s8 *)&D_0116A5E8;
        var_a0_2 = 4;
        do {
            temp_v1_2 = M2C_FIELD(var_a1_2, s8 *, 0);
            temp_v0_2 = M2C_FIELD(var_a1_2, s8 *, 1);
            var_a1_2 += 2;
            var_a0_2 -= 1;
            M2C_FIELD(var_s1, s8 *, 0) = temp_v1_2;
            M2C_FIELD(var_s1, s8 *, 1) = temp_v0_2;
            var_s1 += 2;
        } while (var_a0_2 > 0);
    }
    func_001C72D0();
    return var_s0;
}
