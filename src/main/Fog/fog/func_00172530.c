/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[96]; } Pt;
extern struct { Pt e[933]; s8 pad[0x6C]; f32 unk15E4C; f32 unk15E50; s16 unk15E54; } D_005A4590;
extern f32 D_002D4740;
void fog_part_newpos(Pt *);
void fogSetPartNum(s32 n) {
    s32 i;
    if (n <= 0) {
        D_005A4590.unk15E54 = 0;
        return;
    }
    if (n > 700) {
        n = 700;
    }
    i = D_005A4590.unk15E54;
    if (n > i) {
        for (; i < n; i++) {
            fog_part_newpos(&D_005A4590.e[i]);
        }
    }
    D_005A4590.unk15E54 = n;
    D_002D4740 = D_005A4590.unk15E4C / (f32)n;
}
