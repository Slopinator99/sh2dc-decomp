/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 p0[2]; u8 t; u8 p3[2]; u8 fl; u16 n; u32 lo, hi; s32 p10[MC_ENTRY_PAD / 4]; } En; typedef struct { En e[15]; s8 p[MC_LIST - 15 * MC_ENTRY]; } Bk;
typedef struct { s8 p[MC_START]; Bk b[2]; } M2;
extern MC_WORK2 *D_011F3300; extern u8 D_01236266; void fontSetColorDirect(s32, s32, s32, s32); void mcPrintMessageWide(V2001(s16, s32), s16);
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm { cvt.w.s x, x
 mfc1 r, x }
    return r;
}
void mcDrawBGWord(void) {
    s32 i;
    s32 y;
    s32 n;
    s32 t;

    if (D_011F3300->menu_info == 0x1B || (D_011F3300->saveload <= 1 && (D_011F3300->menu_step == 6 || D_011F3300->menu_step == 0xB))) {
        return;
    }
    if (D_01236266 == 0) {
        fontSetColorDirect(0x80, 0x80, 0x80, 0x10);
    } else {
        fontSetColorDirect(0x80, 0x80, 0x80, 0x1C);
    }
    y = 0xA6 - ftoi(3.0f * (180.0f * D_011F3300->menu_scroll) / 2.0f);
    for (i = -2; i < 3; i++) {
        n = i + D_011F3300->menu_num[D_011F3300->menu_port];
        if (n >= 0 && n < D_011F3300->filemax[D_011F3300->menu_port]) {
            if (!(((M2 *)(n * MC_ENTRY + (D_011F3300->menu_port * MC_LIST - -(s32)D_011F3300)))->b[0].e[0].fl & 0x80) && ((M2 *)(n * MC_ENTRY + (D_011F3300->menu_port * MC_LIST + (s32)D_011F3300)))->b[0].e[0].n) {
                t = ((M2 *)(n * MC_ENTRY + (D_011F3300->menu_port * MC_LIST + (s32)D_011F3300)))->b[0].e[0].t;
#ifndef VERSION_2001
                if (t == 0xFF) {
                    t = 0x50;
                }
#endif
                mcPrintMessageWide(t, y + i * 270);
            }
        }
    }
}
