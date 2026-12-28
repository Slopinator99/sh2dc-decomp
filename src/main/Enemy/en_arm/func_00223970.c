/* CFLAGS: -O2,p */
/* enARMCheckNearOther (src/Enemy/en_arm.c, beta debug symbols) */
#include "saigo_as_2001.h"
#include "version.h"
typedef struct {
    char pad000[0x20];
    float pos[4];      /* 0x020 */
    float rot[4];      /* 0x030 */
} Sub;
typedef struct Arm {
    signed char type;  /* 0x00 */
    char pad1[0x1F];
    Sub *sub;          /* 0x20 */
    char pad24[0xC9];
    signed char xED;   /* 0xED */
    char padEE[0x22];
} Arm;
float func_00146190(float *from, float *to); /* enCalcDirection */
float func_001751B0(float a);                /* shAngleRegulate */
extern Arm D_00588F10[];

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

int func_00223970(Arm *e) {
    Arm *p;
    int i;
    float a;
    register float *s;
    register float *t;
    register float *sb;
    register float *tb;
    register float d;

    for (p = D_00588F10, i = 0; i < 32; i++, p++) {
        if (p == e) {
            continue;
        }
        if (p->type != 10) {
            continue;
        }
#ifdef VERSION_2001
        sb = (float *)p->sub;
        s = sb + 8;
#else
        s = p->sub->pos;
#define sb s
#define tb t
#endif
#ifdef VERSION_2001
        tb = (float *)e->sub;
#else
        t = e->sub->pos;
#endif
        asm {
#ifndef VERSION_2001
            .set noreorder
#endif
            lwc1 d, V2001(0, 32)(tb)
            lwc1 f8, V2001(0, 32)(sb)
            lwc1 f9, V2001(4, 36)(tb)
            sub.s d, d, f8
            lwc1 f10, V2001(4, 36)(sb)
            mula.s d, d
            lwc1 d, V2001(8, 40)(tb)
            lwc1 f8, V2001(8, 40)(sb)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            sqrt.s d, d
#ifndef VERSION_2001
            .set reorder
#endif
        }
        if (!(d < 1000.0f)) {
            continue;
        }
        a = func_001751B0(e->sub->rot[1] - func_00146190(s, V2001(t, tb + 8)));
        if (!(fabsf(a) < 1.5707964f)) {
            continue;
        }
        if (!(a < 0.0f)) {
            e->xED = 1;
        } else {
            e->xED = -1;
        }
        return 1;
        asm { nop }
    }
    return 0;
}
