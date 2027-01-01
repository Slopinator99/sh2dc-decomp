/* enCheckFloor (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"

void clCheckHitEyesOnlyFloor(s8 *, s32, f32 *, f32 *);
extern s8 D_0058B2F0[];

s32 enCheckFloor(register f32 *pos) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s8 *w;
    register f32 *pa;
    register f32 *pb;
    s32 v;

    w = D_0058B2F0;
    pa = a;
    asm {
        lq t7, 0(pos)
        sq t7, 0(pa)
    }
    pb = b;
    asm {
        lq t7, 0(pos)
        sq t7, 0(pb)
    }
    a[1] -= 100.0f;
    b[1] += 100.0f;
    clCheckHitEyesOnlyFloor(w, 0, pa, pb);
    if (*(s32 *)w == 0) {
        return 0;
    }
    v = *(s32 *)(*(s8 **)(w + 0x30) + 8);
    if ((v == 9) || (v == 0xB)) {
        return 2;
    }
    return 1;
}
