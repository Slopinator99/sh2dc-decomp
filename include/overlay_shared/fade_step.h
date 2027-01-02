/* Count the event timer up over d seconds; 1 when it is done (hxw, lak).
   The original has one copy in each overlay; they are the same but for addresses, which the including file gives. */
#include "types.h"

f32 shGetDT(void);

s32 SHARED_FUNC(f32 d) {
    f32 v;

    v = (*(volatile f32 *)SHARED_ADDR1 += shGetDT() / d);
    if (v < 1.0f) {
        return 0;
    }
    *(volatile s32 *)SHARED_ADDR1 = 0;
    (*(volatile s32 *)SHARED_ADDR2)++;
    return 1;
}
