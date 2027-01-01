/* make_chara_reftag_pool_and_kick_packet_for_parallel (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 func_00192960();
s32 func_00192BF0();
s32 func_00193030();
extern s16 D_01136620;
extern s16 D_011367F0;
extern s32 D_011367FC[];
extern s32 D_0113684C;
extern s32 D_01136854;

void func_001AC370(void) {
    s32 var_s0;
    u16 temp_a2;
    s8 **temp_s1;
    s8 *temp_a0;

    if (D_011367F0 > 0) {
        var_s0 = 0;
        while (var_s0 < 0x10) {
            temp_s1 = (signed char **)(&D_011367FC[var_s0]);
            temp_a0 = *temp_s1;
            if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, s16 *, 0xA) == 1)) {
                temp_a2 = M2C_FIELD(temp_a0, u16 *, 4);
                if ((temp_a2 >= 0x800) && (temp_a2 < V2001(0x80B, 0x809))) {
                    if (D_01136620 != 0) {
                        goto block_8;
                    }
                } else {
block_8:
                    if (M2C_FIELD(temp_a0, s16 *, 0xC) == 4) {
#ifndef VERSION_2001
                        if ((temp_a2 == 0x105) || (temp_a2 == 0x10E)) {
                            func_00192BF0(temp_a0, &D_0113684C, M2C_FIELD(temp_a0, s32 *, 0x80));
                        } else
#endif
{
                            func_00192960(temp_a0, &D_0113684C, M2C_FIELD(temp_a0, s32 *, 0x80));
                        }
                        func_00193030(*temp_s1, &D_01136854);
                    }
                }
            }
            var_s0 += 1;
        }
    }
}
