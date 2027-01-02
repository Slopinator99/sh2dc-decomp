/* CFLAGS: -O2,p */
/* MariaPushedAnyoneIsOn: the original name, found by its place between known functions and by its code */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 unk20, unk24, unk28; s8 p2C[8]; f32 unk34; s8 p38[0x74]; f32 unkAC, unkB0, unkB4, unkB8; s8 pBC[0x24]; f32 unkE0, unkE4, unkE8; } O;
extern u8 D_011C1A38;
extern s16 D_011C1A34;
extern s32 D_011C1A3C;
f32 shAtan2(f32, f32);
f32 shAngleRegulate(f32);
void mar_flg_on(void *, s32);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
void MariaPushedAnyoneIsOn(O *o) {
    if (D_011C1A38 == 7) {
        return;
    }
    if (o->unkAC) {
        D_011C1A34 = 0;
    } else if (o->unk20 == o->unkE0 && o->unk28 == o->unkE8) {
        D_011C1A34 = 0;
    } else {
        if (absf(shAngleRegulate(o->unk34 - shAtan2(o->unk28 - o->unkE8, o->unk20 - o->unkE0))) < 1.5707964f) {
            D_011C1A34 = 1;
        } else {
            D_011C1A34 = -1;
        }
        mar_flg_on(&D_011C1A3C, 0x20);
    }
}
