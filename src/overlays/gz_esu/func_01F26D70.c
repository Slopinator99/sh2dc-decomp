#include "types.h"

#define NULL ((void *)0)

s32 DramaDemoNumber(void);

void func_01F26D70(void) {
    s8 *p;

    if (((*(u32 *)0x011377EC >> 25) & 1) || DramaDemoNumber() == 0x5e) {
        for (p = *(s8 **)0x00406594; p != NULL; p = *(s8 **)(p + 0x1DC)) {
            if (*(s16 *)(p + 0x10) == 0x517) {
                *(s32 *)(p + 4) &= ~0x10;
                return;
            }
        }
    }
}
