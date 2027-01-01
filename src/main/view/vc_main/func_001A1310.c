/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[8]; u16 flag; s8 pA[0x196]; f32 cam[4]; s32 p1B0; f32 camy; s32 p1B8[2]; f32 head[4]; s32 p1D0[3]; f32 ang; } W;
f32 shAngleRegulate(f32); f32 shSinF(f32); f32 shCosF(f32);
static inline void copyv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sd t7, 0(d)
        pcpyud t7, t7, zero
        sw t7, 8(d)
        ASM_REORDER
    }
}
void vcMakeIdealCamPosByHeadPos(f32 *pos, W *w) {
    f32 a;

    if (w->flag & 8) {
        copyv(pos, w->cam);
        pos[1] = w->camy;
    } else {
        a = shAngleRegulate(2.9670596f + w->ang);
        pos[1] = 50.0f + w->head[1];
        pos[0] = w->head[0] + 90.0f * shSinF(a);
        pos[2] = w->head[2] + 90.0f * shCosF(a);
    }
}
