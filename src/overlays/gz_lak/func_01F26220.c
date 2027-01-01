/* CFLAGS: -O1,p */
#include "types.h"

f32 shGetDT(void);

s32 func_01F26220(f32 d) {
    f32 v;

    v = (*(volatile f32 *)0x01137700 += shGetDT() / d);
    if (v < 1.0f) {
        return 0;
    }
    *(volatile s32 *)0x01137700 = 0;
    (*(volatile s32 *)0x01137720)++;
    return 1;
}
