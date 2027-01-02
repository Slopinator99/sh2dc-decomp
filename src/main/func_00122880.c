/* battleCalcShellEjectPos: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

void EFCTSetGunFire(f32 *, f32 *);

void battleCalcShellEjectPos(s32 arg0, register f32 *arg1, register f32 *arg2, s32 arg3) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    register f32 *p;
    V2001(, register f32 *q;)

    p = a;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(p)
    }
#ifdef VERSION_2001
    q = b;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(q)
    }
    a[2] = -99995.0f + (-99995.0f - arg1[2]);
    b[2] = -arg2[2];
    EFCTSetGunFire(p, q);
}
#else
    p = b;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(p)
    }
    switch (arg3) {
    case 0x24:
        a[2] = -99995.0f + (-99995.0f - arg1[2]);
        b[2] = -arg2[2];
        break;
    case 0xD5:
        a[2] = 20750.0f + (20750.0f - arg1[2]);
        b[2] = -arg2[2];
        break;
    default:
        return;
    }
    EFCTSetGunFire(a, b);
}
#endif
