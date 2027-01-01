/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"

#pragma fast_fptosi on
typedef struct { s8 pad[0x20]; s8 *sc; s8 pad24[0xF6 - 0x24]; s16 tm; } En;
s32 func_00206950(En *);
s32 func_00146B90(s32);
f32 func_001758C0(f32, f32);
void func_0014AB90(s32, f32, void *);
void func_00143E10(En *dp) {
    s32 t;
    s32 k;

    t = dp->tm - (s16)func_00206950(dp);
    dp->tm = t;
    if ((s16)t <= 0) {
        k = func_001758C0(-func_00146B90(0x5A), 1.0f);
        t = func_00146B90(0xF0);
        dp->tm = t + k;
        func_0014AB90(0x4277, 0.3f, dp->sc + 0x20);
    }
}
