/* enSCUCheckCeilingAt: a name of ours, the original name is not known */
#include "types.h"

f32 enCheckHitEyes(s8 *, f32 *, f32 *);

s32 enSCUCheckCeilingAt(s8 *arg0, register f32 *pos) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    register f32 *pa;
    register f32 *pb;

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
    a[1] -= 1300.0f;
    b[1] -= 50.0f;
    if (!(enCheckHitEyes(arg0, pa, pb) < 0.0f)) {
        return 1;
    }
    if (!(enCheckHitEyes(arg0, b, a) < 0.0f)) {
        return 1;
    }
    return 0;
}
