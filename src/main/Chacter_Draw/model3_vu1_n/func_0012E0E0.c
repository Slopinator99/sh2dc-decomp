/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0018EF10();
s32 func_001EA410();
extern s32 D_003B7CC0;
extern s32 D_003B9E30;
extern s32 D_00452570;
extern s32 D_00452580;

void func_0012E0E0(void) {
    s32 temp_s0;

    if (D_00452570 == 0) {
        temp_s0 = (((s64)((s32)&D_00452580) & 0xFFFFFFFULL)) | 0x20000000;
        M2C_FIELD(temp_s0, s32 *, 0) = 0x50000000;
        M2C_FIELD(temp_s0, s32 **, 4) = &D_003B7CC0;
        M2C_FIELD(temp_s0, s32 *, 8) = 0x11000000;
        M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
        func_001EA410("Model3:MPG1: %x\n", D_003B9E30);
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0x70000000;
        M2C_FIELD(temp_s0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_s0, s64 *, 0x18) = 0;
        D_00452570 = 1;
    }
    func_0018EF10(&D_00452580);
}
