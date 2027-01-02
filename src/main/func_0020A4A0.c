/* CFLAGS: -O2,p */
/* MariaPushedAnyoneIsOn: the original name, found by its place between known functions and by its code */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos_x, pos_y, pos_z; s8 p2C[8]; f32 rot_y; s8 p38[0x74]; f32 spd, spd_org, spd_y, spd_roty; s8 pBC[0x24]; f32 b_pos_x, b_pos_y, b_pos_z; } O;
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
    if (o->spd) {
        D_011C1A34 = 0;
    } else if (o->pos_x == o->b_pos_x && o->pos_z == o->b_pos_z) {
        D_011C1A34 = 0;
    } else {
        if (absf(shAngleRegulate(o->rot_y - shAtan2(o->pos_z - o->b_pos_z, o->pos_x - o->b_pos_x))) < 1.5707964f) {
            D_011C1A34 = 1;
        } else {
            D_011C1A34 = -1;
        }
        mar_flg_on(&D_011C1A3C, 0x20);
    }
}
