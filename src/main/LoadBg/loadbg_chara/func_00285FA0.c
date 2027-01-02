/* CFLAGS: -O2,p */
/* LoadBgCharaIsMapEdge (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"


extern f32 fabsf(f32); /* fabsf */
extern SubCharacter *D_003FF780;

/* truncation in the source register, which the compiler's own conversion does not do */
static inline s32 ftoi(register f32 f) {
    register s32 r;
    asm {
        cvt.w.s f, f
        mfc1 r, f
    }
    return r;
}

/* 0 when both coordinates are more than 2750 inside their 20000-wide block, else 1 */
s32 LoadBgCharaIsMapEdge(void) {
    f32 x;
    f32 z;
    s32 ix;
    s32 iz;

    x = D_003FF780->pos.x;
    z = D_003FF780->pos.z;
    x = fabsf(x);
    z = fabsf(z);
    ix = ftoi(x);
    iz = ftoi(z);
    ix %= 20000;
    iz %= 20000;
    if (!((f32)ix <= 2750.0f) && (f32)ix < 17250.0f && !((f32)iz <= 2750.0f) && (f32)iz < 17250.0f) {
        return 0;
    }
    return 1;
}
