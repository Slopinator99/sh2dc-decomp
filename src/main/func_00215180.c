/* efRainDropInitSpray: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef struct {
    s32 n;
    s8 pad4[0x12C];
    union {
        f32 f[4];
        struct {
            f32 x;
            f32 y;
            f32 z;
            s32 w;
        } i;
    } c;
    f32 a[4];
    f32 b[4];
    f32 d[4];
} Obj;
f32 shRandF(void);
s32 shRandI(void);

#ifndef VERSION_2001
#pragma peephole off
#endif
void efRainDropInitSpray(Obj *arg0, register f32 *src) {
    Obj *e;
    register f32 *c;
    register f32 *o;

    e = arg0;
    c = e->c.f;
    asm {
        lq t7, 0(src)
        sq t7, 0(c)
    }
    e->c.f[1] -= 25.0f;
    e->c.i.w = 0x3F800000;
    o = e->a;
    asm {
        lq t7, 0(c)
        sq t7, 0(o)
    }
    o = e->b;
    asm {
        lq t7, 0(c)
        sq t7, 0(o)
    }
    o = e->d;
    asm {
        lq t7, 0(c)
        sq t7, 0(o)
    }
    e->a[0] = e->c.f[0] + 500.0f * ((shRandF() - 0.5f) / 10.0f);
    e->b[2] = e->c.f[2] + 500.0f * ((shRandF() - 0.5f) / 10.0f);
    e->d[0] = e->c.f[0] + 500.0f * ((shRandF() - 0.5f) / 10.0f);
    e->d[2] = e->c.f[2] + 500.0f * ((shRandF() - 0.5f) / 10.0f);
    e->n = shRandI() % 2;
}
