/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"
#include "sh2_types.h"

s8 *func_001281A0(s32);
s32 RoomNameJms();

void Reverse_Light(void) {
    s32 var_s0;
    s32 var_s0_2;
    Light *temp_v0;
    Light *temp_v0_2;

    if (RoomNameJms() == 0x24) {
        for (var_s0 = 0; var_s0 < 0xC; var_s0++) {
            temp_v0 = (Light *)func_001281A0(var_s0);
            if (temp_v0->kind != 0) {
                temp_v0->dir[2] *= -1.0f;
                temp_v0->pos[2] = -199990.0f - temp_v0->pos[2];
                asm { nop }
            }
        }
        return;
    }
    for (var_s0_2 = 0; var_s0_2 < 0xC; var_s0_2++) {
        temp_v0_2 = (Light *)func_001281A0(var_s0_2);
        if (temp_v0_2->kind != 0) {
            temp_v0_2->dir[0] *= -1.0f;
            temp_v0_2->pos[0] = -40000.0f - temp_v0_2->pos[0];
        }
    }
    asm { nop }
}
