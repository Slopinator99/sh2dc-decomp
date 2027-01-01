/* vcRetSmoothCamMvF (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

s32 func_00206950(void);
s32 func_002C1C60(f32);
f32 func_001751B0(f32);
f32 func_001754F0(f32);

#pragma peephole off
s32 func_0019D3F0(register f32 *p, register f32 *q, f32 *r, f32 *s) {
    f32 x;
    s32 n;
#ifdef VERSION_2001
    s32 m;
#endif
    register f32 d;
    f32 fn;
    register f32 a;
    f32 c;
    register f32 v;
    register f32 w;

    x = func_00206950();
    if (x < 1.0f) {
        c = 1.0f;
    } else if (x > 4.0f) {
        c = 4.0f;
    } else {
        c = x;
    }
    n = V2001(, m =) func_002C1C60(c);
    asm {
        lwc1 d, 0(q)
        lwc1 f8, 0(p)
        lwc1 f9, 4(q)
        sub.s d, d, f8
        lwc1 f10, 4(p)
        mula.s d, d
        lwc1 d, 8(q)
        lwc1 f8, 8(p)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        .word 0x46010044
    }
    fn = V2001(n, m);
    if (d / fn > 100.0f) {
        return 0;
    }
    v = s[0] - r[0];
    asm {
        abs.s v, v
    }
    if (v / fn > 0.34906584f) {
        return 0;
    }
    w = func_001751B0(s[1] - r[1]);
    asm {
        .word 0x46000005
    }
    a = w / n;
    func_001754F0(s[0]);
    asm {
        .word 0x4600a502
    }
    if (a > 0.5235988f) {
        return 0;
    }
    return 1;
}
