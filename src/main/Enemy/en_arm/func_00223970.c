/* CFLAGS: -O2,p */
/* enARMCheckNearOther (src/Enemy/en_arm.c, beta debug symbols) */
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
    register float d;

    for (p = D_00588F10, i = 0; i < 32; i++, p++) {
        if (p == e) {
            continue;
        }
        if (p->type != 10) {
            continue;
        }
        s = p->sub->pos;
        t = e->sub->pos;
        asm {
            .set noreorder
            lwc1 d, 0(t)
            lwc1 f8, 0(s)
            lwc1 f9, 4(t)
            sub.s d, d, f8
            lwc1 f10, 4(s)
            mula.s d, d
            lwc1 d, 8(t)
            lwc1 f8, 8(s)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            sqrt.s d, d
            .set reorder
        }
        if (!(d < 1000.0f)) {
            continue;
        }
        a = func_001751B0(e->sub->rot[1] - func_00146190(s, t));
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
