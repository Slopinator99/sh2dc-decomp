/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern struct { s8 p0[0x200AC]; s32 unk200AC; s8 p1[0x14]; s16 unk200C4; s8 p2[0x96A]; s16 unk20A30; s8 p3[0x522]; s32 unk20F54, unk20F58, unk20F5C; } D_01148FC0;
void fontNextMessage(void);
void fontMessage(s32 a) {
    if (a == 0) {
        D_01148FC0.unk20F54 = 0;
        return;
    }
    D_01148FC0.unk20F58 = a;
    D_01148FC0.unk200AC &= ~1;
    fontNextMessage();
    if (D_01148FC0.unk20A30 == 0 && D_01148FC0.unk200C4 > 0 && D_01148FC0.unk200C4 <= 7) {
        D_01148FC0.unk20F5C = D_01148FC0.unk20F58;
        D_01148FC0.unk20A30 = 1;
        D_01148FC0.unk200AC &= ~0x40;
    }
}
