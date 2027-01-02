/* Which of the five places the cursor is on, and the flags that follow (hbb, hrf).
   The original has one copy in each overlay; they are the same but for addresses, which the including file gives. */
#include "types.h"
#include "asm_mark.h"
#pragma opt_common_subs on
s32 shPadGetTrigger(s32, u64);
void SeCall(s32, f32, s32);
extern volatile f32 D_11376E8;
extern volatile f32 D_11376F0;
extern volatile u32 D_11377B0;
extern s16 SHARED_DATA1[5][2];

s32 SHARED_FUNC(void) {
    s32 i;
    f32 x;
    f32 dx, dz;

    s32 t;
    u32 f;

    if (shPadGetTrigger(0, 0x10000000000000ULL) == 0) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        t = SHARED_DATA1[i][0];
        ITOF_N(t, x);
        dx = 1.25f * (D_11376F0 - x);
        t = SHARED_DATA1[i][1];
        ITOF_N(t, x);
        dz = D_11376E8 - x;
        dx = dx * dx;
        dz = dz * dz;
        if (dx + dz < 400.0f) {
            break;
        }
    }
    if (i == 5) {
        return 0;
    }
    SeCall(0x4A49, 1.0f, -0xF);
    f = D_11377B0;
    if ((f >> 19) & 1) {
        if (i == 1) D_11377B0 = f | 0x400000;
        if (i == 2) D_11377B0 |= 0x200000;
        if (i == 3) D_11377B0 |= 0x800000;
    }
    f = D_11377B0;
    if ((f >> 18) & 1) {
        if (i == 0) D_11377B0 = f | 0x800000;
        if (i == 2) D_11377B0 |= 0x200000;
        if (i == 3) D_11377B0 |= 0x400000;
    }
    f = D_11377B0;
    if ((f >> 17) & 1) {
        if (i == 0) D_11377B0 = f | 0x800000;
        if (i == 1) D_11377B0 |= 0x400000;
        if (i == 3) D_11377B0 |= 0x200000;
    }
    return 1;
}
