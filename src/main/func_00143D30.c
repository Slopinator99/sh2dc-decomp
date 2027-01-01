/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; s8 *sc; s8 pad24[0xF4 - 0x24]; s8 last; s8 pad5; s16 tm; } En;
s32 func_00206950(En *);
s32 func_00146B90(s32);
s32 func_00175770(void);
void func_0014AB90(s32, f32, void *);
void func_0014ABC0(s32, f32, void *);
void func_00143D30(En *dp) {
    s32 t;
    s32 r;

    t = dp->tm - (s16)func_00206950(dp);
    dp->tm = t;
    if ((s16)t <= 0) {
        dp->tm = func_00146B90(0x3C);
        do {
            r = (func_00175770() >> 20) & 3;
        } while (r == dp->last);
        dp->last = r;
        if (r != 0) {
            func_0014AB90(r + 0x49AE, 0.4f, dp->sc + 0x20);
        } else {
            func_0014ABC0(0x49AE, 0.4f, dp->sc + 0x20);
        }
    }
}
