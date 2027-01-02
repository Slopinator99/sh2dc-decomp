/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

u32 *lightGetWork(s32);
s32 ktVu0ApplyMatrixXYZ1();
s32 ktVu0ApplyMatrixXYZ0();
s32 sceVu0CopyMatrix();
extern s32 D_010F6CD0;

void UpdateViewParams(void) {
    u8 sp30[0x40] __attribute__((aligned(16)));
    s32 var_s0;
    u32 *temp_v0;
    u32 temp_a1;

    sceVu0CopyMatrix(sp30, &D_010F6CD0);
    var_s0 = 0;
    while (var_s0 < 0xC) {
        temp_v0 = lightGetWork(var_s0);
        temp_a1 = *temp_v0;
        switch (temp_a1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            ktVu0ApplyMatrixXYZ1((u8 *)temp_v0 + 0x30, sp30, (u8 *)temp_v0 + 0x20);
            ktVu0ApplyMatrixXYZ0((u8 *)temp_v0 + 0x50, sp30, (u8 *)temp_v0 + 0x40);
            break;
        }
        var_s0 += 1;
    }
}
