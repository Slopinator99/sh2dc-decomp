/* 4 or 14, by two flags (emr, erb, erc, esu).
   The original has one copy in each overlay; they are the same but for addresses, which the including file gives. */
#include "types.h"

u32 SHARED_FUNC(void) {
    if (((*(volatile u32 *)SHARED_ADDR1 >> 0x13) & 1) && !((*(volatile u32 *)SHARED_ADDR2 >> 0x1C) & 1)) {
        return 4;
    }
    return 0xE;
}
