/* CFLAGS: -O1,p */
/* drawSetBlendRegs: a name of ours, the original name is not known */
#include "types.h"
#include "GFW/gfw_types.h"

typedef struct { u64 a, b; } __attribute__((aligned(16))) Q;
extern GsRegPair D_0064DDF0;
extern GsRegPair D_0064DE00;
extern Q D_0064DE10;
extern f32 D_0064DDEC;
void drawSetBlendRegs(s32 on, s32 unused, Q *q) {
    GsRegPair *t;
    GsRegPair *u;

    if (on != 0) {
        t = &D_0064DDF0;
        u = &D_0064DE00;
        t->b = 0x42;
        t->a = (0x80ULL << 32) | 0x46;
        u->b = 0x47;
        u->a = 0x30002;
    } else {
        t = &D_0064DDF0;
        u = &D_0064DE00;
        t->b = 0x42;
        t->a = (0x80ULL << 32) | 0x52;
        u->b = 0x47;
        u->a = 0x30000;
    }
    D_0064DE10 = *q;
    D_0064DDEC = 1.0f;
}
