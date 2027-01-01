/* enCheckPath (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))

void enCheckHitEyes(s8 *, f32 *, f32 *);

void enCheckPath(s8 *arg0, register f32 *arg1, register f32 *arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    register f32 *p;
    s32 fl;
    f32 y;

    p = a;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(p)
    }
    p = b;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(p)
    }
    fl = M2C_FIELD(arg0, s32 *, 0x10);
    if (fl & 0x40) {
        if (fl & 0x100) {
            y = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x94);
            b[1] = y;
            a[1] = y;
        } else {
            y = 50.0f + M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24);
            b[1] = y;
            a[1] = y;
        }
    } else {
        if (fl & 0x100) {
            y = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x94);
            b[1] = y;
            a[1] = y;
        } else {
            y = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24) - 50.0f;
            b[1] = y;
            a[1] = y;
        }
    }
    enCheckHitEyes(arg0, a, b);
}
