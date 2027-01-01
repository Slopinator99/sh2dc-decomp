/* CC: ee-gcc -O2 -G0 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s32 *D_01F22668;
extern s32 *D_01F2266C;
extern s32 *D_01F22670;

void func_002B29F0(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 | 0x20000000;
    if (D_01F22668 != NULL) {
        *D_01F22668 = M2C_FIELD(temp_a0, s32 *, 0);
    }
    if (D_01F2266C != NULL) {
        *D_01F2266C = M2C_FIELD(temp_a0, s32 *, 4);
    }
    if (D_01F22670 != NULL) {
        *D_01F22670 = M2C_FIELD(temp_a0, s32 *, 0x90);
    }
}
