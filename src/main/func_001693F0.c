/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
typedef struct { f32 x0, z0, x1, z1, cx, cz; s32 pad; } Box;
extern Box *D_002D4320[];
extern s32 D_002D4340[];
s32 func_00144980(void);
s32 func_00144AD0(void);
f32 *func_00145A10(s8 *);
s32 func_001693F0(s8 *dp) {
    Box *b = D_002D4320[func_00144980()];
    s32 n = D_002D4340[func_00144980()];
    f32 *p;
    f32 x, z;
    s32 i;
    f32 t[4];
    V2001(register f32 *ta;, register s8 *wa;)
    V2001(register s8 *wa;, register f32 *ta;)
    register f32 d;

    if (!(dp[4] & 4) || func_00144AD0() < 3 || n == 0 || b == NULL) {
        return 0;
    }
    p = func_00145A10(dp);
    x = p[0];
    z = p[2];
    for (i = 0; i < n; i++, b++) {
        if (x < b->x0) {
            continue;
        }
        if (z < b->z0) {
            continue;
        }
        if (!(x <= b->x1)) {
            continue;
        }
        if (!(z <= b->z1)) {
            continue;
        }
        t[0] = b->cx;
        t[2] = b->cz;
        wa = M2C_FIELD(dp, s8 **, 0x20);
        asm {
#ifndef VERSION_2001
            addiu a0, wa, 0x20
#endif
        }
        ta = t;
        asm {
            lwc1 d, 0(ta)
#ifdef VERSION_2001
            lwc1 f8, 0x20(wa)
#else
            .word 0xC4880000 /* lwc1 f8, 0(a0) */
#endif
            lwc1 f9, 8(ta)
#ifdef VERSION_2001
            lwc1 f10, 0x28(wa)
#else
            .word 0xC48A0008 /* lwc1 f10, 8(a0) */
#endif
            sub.s d, d, f8
            sub.s f9, f9, f10
            mula.s d, d
            madd.s d, f9, f9
            .word 0x460300C4 /* sqrt.s f3, f3 */
        }
        if (d <= 1250.0f) {
            M2C_FIELD(dp, Box **, 0xE0) = b;
            return 1;
        }
    }
    return 0;
}
