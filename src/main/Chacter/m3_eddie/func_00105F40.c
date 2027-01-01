/* CFLAGS: -O1,p */
#include "types.h"

s32 func_0011ECC0(s8 *, s32);
s16 func_0011ED50();
void func_001202F0(s8 *, s32, s32, void *, s32);
extern s32 D_003BF3EC;

void func_00105F40(s8 *arg0, s32 s) {
    s = *(s32 *)(arg0 + 0x14);
    switch (s) {
    case 0:
        if (func_0011ED50() == 0x108) {
            func_001202F0(arg0, 0, 0, &D_003BF3EC, func_0011ECC0(arg0, 1));
        }
        *(s32 *)(arg0 + 0x14) += 1;
    case 1:
        return;
    }
}
