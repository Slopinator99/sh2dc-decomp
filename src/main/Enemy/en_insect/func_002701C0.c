/* CFLAGS: -O2,p */
/* enINSCtrlEscape (src/Enemy/en_insect.c, beta debug symbols) */
#include "saigo_as_2001.h"
#include "version.h"
typedef struct {
    char pad000[0x20];
    float pos[4];      /* 0x020 */
} Sub;
typedef struct Insect {
    signed char type;  /* 0x0 */
    char pad1;
    signed char mode;  /* 0x2 */
    signed char x3;    /* 0x3 */
    signed char x4;    /* 0x4 */
    char pad5[0x1B];
    Sub *sub;          /* 0x20 */
    char pad24[0xEC];
} Insect;
float *func_00145A10(Insect *e);
void func_00270760(Insect *e, float *pos, float a, float b, float c);
void func_00198FA0(int id, float *pos, int a, float vol); /* SeCallPosChange */
void func_00144790(Insect *e); /* enDeleteEnemy */
void func_0014ABF0(int id);    /* enSoundStop */
extern float D_003A25B0[3][4];
extern Insect D_00588F10[];

#ifdef VERSION_2001
#define DIST(d, a, b)                \
    asm {                            \
        lwc1 d, 0(a);                \
        lwc1 f8, 32(b);              \
        lwc1 f9, 4(a);               \
        sub.s d, d, f8;              \
        lwc1 f10, 36(b);             \
        mula.s d, d;                 \
        lwc1 d, 8(a);                \
        lwc1 f8, 40(b);              \
        sub.s f9, f9, f10;           \
        sub.s d, d, f8;              \
        madda.s f9, f9;              \
        madd.s d, d, d;              \
        .word 0x46010044             \
    }
#else
#define DIST(d, a, b)                \
    asm {                            \
        .set noreorder;              \
        lwc1 d, 0(a);                \
        lwc1 f8, 0(b);               \
        lwc1 f9, 4(a);               \
        sub.s d, d, f8;              \
        lwc1 f10, 4(b);              \
        mula.s d, d;                 \
        lwc1 d, 8(a);                \
        lwc1 f8, 8(b);               \
        sub.s f9, f9, f10;           \
        sub.s d, d, f8;              \
        madda.s f9, f9;              \
        madd.s d, d, d;              \
        .word 0x46010044;            \
        .set reorder                 \
    }
#endif

void func_002701C0(Insect *e) {
    float tmp[4];
#ifdef VERSION_2001
    register float *b;
    unsigned int i;
    register float *b2;
    register float *c;
    float best;
    int j;
    Insect *p;
    register float d;
#else
    unsigned int i;
    float best;
    int j;
    Insect *p;
    register float d;
    register float *b;
    register float *c;
#define b2 b
#endif
    register float *a;
    register float *dst;
    register float *src;

    func_00145A10(e);
    if (e->x3 == 0) {
        best = 0.0f;
        i = 0;
        while (i < 3) {
            b = V2001(e->sub->pos, (float *)e->sub);
            c = D_003A25B0[i];
            DIST(d, c, b);
#ifdef VERSION_2001
            asm { nop }
            asm { nop }
#endif
            if (!(d <= best)) {
                best = d;
                e->x4 = i;
#ifndef VERSION_2001
                asm { nop }
#endif
            }
            i++;
#ifndef VERSION_2001
            asm { nop }
#endif
        }
        e->x3++;
    }
    src = D_003A25B0[e->x4];
    dst = tmp;
    asm {
        .set noreorder
        lq t7, 0(src)
        sq t7, 0(dst)
        .set reorder
    }
    if (e->x3 == 2) {
        tmp[1] = -15000.0f;
    }
    func_00270760(e, tmp, 0.8f, 0.08726646f, 2500.0f);
    {
        float v = 0.7f;
        float *q = e->sub->pos;
        func_00198FA0(0x49B2, q, 0, v);
    }
    if (e->x3 == 1) {
        b2 = V2001(e->sub->pos, (float *)e->sub);
        a = tmp;
        DIST(d, a, b2);
        if (d < 1500.0f) {
            e->x3++;
        }
    } else if (!(e->sub->pos[1] <= -15500.0f)) {
        for (p = D_00588F10, j = 0; j < 32; j++, p++) {
            if (p->type == 0xF) {
                func_00144790(p);
#ifndef VERSION_2001
                asm { nop }
#endif
            }
        }
        func_0014ABF0(0x49B2);
    }
}
