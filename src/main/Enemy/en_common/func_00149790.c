/* enCheckFloor (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"

void clCheckHitEyesOnlyFloor(_CL_VHIT_RESULT *, s32, f32 *, f32 *);
extern _CL_VHIT_RESULT enLocalWork_HitResult;

s32 enCheckFloor(register f32 *pos) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    _CL_VHIT_RESULT *w;
    register f32 *pa;
    register f32 *pb;
    s32 v;

    w = &enLocalWork_HitResult;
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
    v = *(s32 *)((s8 *)w->hobj.wall.pd + 8);
    if ((v == 9) || (v == 0xB)) {
        return 2;
    }
    return 1;
}
