/* Sound 0x4DB8 while flag 25 is clear (emr, erb, erc, esu).
   The original has one copy in each overlay; they are the same but for addresses, which the including file gives. */
#include "types.h"

s32 SeCallPos(f32, s32, s32, s32);

void SHARED_FUNC(void) {
    if (!((*(volatile u32 *)SHARED_ADDR1 >> 0x19) & 1)) {
        SeCallPos(1.0f, 0x4DB8, 0, 8);
    }
}
