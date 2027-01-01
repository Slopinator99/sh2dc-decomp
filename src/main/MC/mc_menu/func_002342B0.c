/* CFLAGS: -O2,s */
#include "types.h"
#include "version.h"
/* mcGetBlinkAlpha (src/MC/mc_menu.c, beta debug symbols, align) */

typedef struct { s8 pad[V2001(0x2B514, 0x1FB74)]; f32 blink; } McWork;
extern McWork *D_011F3300;

#pragma fast_fptosi on
s32 mcGetBlinkAlpha(void) {
    f32 h;
    f32 t;

    t = D_011F3300->blink;
    h = 0.5f;
    if (t <= h) {
    } else {
        return (s32)(32.0f * ((1.0f - t) / h));
    }
    asm { nop
 nop }
    return (s32)(32.0f * (t / h));
}
