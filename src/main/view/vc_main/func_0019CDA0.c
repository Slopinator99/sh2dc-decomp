/* vcGetNowWatchPos (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

f32 func_001754F0(f32);
f32 func_00175440(f32);
extern f32 D_010F6EB0;
extern f32 D_010F6EB4;
extern f32 D_010F6E40[4];
extern f32 D_010F6E90[4];

void vcGetNowWatchPos(f32 *out) {
    f32 s1;
    f32 c1;
    f32 s2;
    f32 c2;
    register f32 *a;
    register f32 *b;
    register f32 d;

    s1 = func_001754F0(D_010F6EB0);
    c1 = func_00175440(D_010F6EB0);
    s2 = func_001754F0(D_010F6EB4);
    c2 = func_00175440(D_010F6EB4);
    a = D_010F6E40;
    b = D_010F6E90;
    asm {
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s d, d, f8
        lwc1 f10, 4(b)
        mula.s d, d
        lwc1 d, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        .word 0x46020084
    }
    out[0] = D_010F6E40[0] + s1 * (d * c2);
    out[2] = D_010F6E40[2] + s1 * (d * s2);
    out[1] = D_010F6E40[1] - d * c1;
}
