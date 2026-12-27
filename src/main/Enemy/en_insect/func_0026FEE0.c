/* CFLAGS: -O2,p */
#include "version.h"
/* enINSCtrlApproach (src/Enemy/en_insect.c, beta debug symbols) */
typedef struct {
    char pad000[0x20];
    float pos[4];      /* 0x020 */
    float rot[4];      /* 0x030 */
} Sub;
typedef struct Insect {
    char pad0[2];
    signed char mode;  /* 0x2 */
    signed char x3;    /* 0x3 */
    char pad4[0x1C];
    Sub *sub;          /* 0x20 */
    char x24[0xBC];    /* 0x24 */
    struct Insect *target; /* 0xE0 */
    float xE4;         /* 0xE4 */
    float xE8;         /* 0xE8 */
    char padEC[0x14];
    int x100;          /* 0x100 */
} Insect;
void func_00148680(void *p, float a);
void func_00270C90(Insect *e);
int func_00146B90(int n);
void func_0014ABC0(int id, float *pos, float vol);
float *func_00145A10(Insect *e);
float func_00206960(void);
int func_00206950(void);
float func_00270CF0(void);
void func_00270760(Insect *e, float *pos, float a, float b, float c);
int func_00146C30(Insect *e);
int func_00145D50(void);

void func_0026FEE0(Insect *e) {
    float tmp[4];
    float k2;
    float k1;
    float spd;
    register float d;
    register float t;
    register float *b;
    register float *a;
    register float *dst;
    register float *src;

    if (e->x3 == 0) {
        {
            Sub *s = e->sub;
            func_00148680(e->x24, s->rot[1]);
        }
        e->xE4 = e->xE8 = 500.0f;
        func_00270C90(e);
        e->x100 = func_00146B90(0xF);
        e->x3++;
        {
            float v = 0.7f;
            float *p = e->sub->pos;
            func_0014ABC0(0x49B2, p, v);
        }
    }
    src = func_00145A10(e);
    dst = tmp;
    asm {
        ASM_NOREORDER
        lq t7, 0(src)
        sq t7, 0(dst)
        ASM_REORDER
    }
    a = dst;
    b = e->sub->pos;
    asm {
        ASM_NOREORDER
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        sqrt.s d, d
        ASM_REORDER
    }
    e->xE4 += 250.0f * func_00206960();
    t = d / 500.0f;
    asm {
        sqrt.s t, t
    }
    spd = e->xE4 * t;
    tmp[1] = -16800.0f;
    k1 = 0.8f;
    k2 = 0.08726646f;
    func_00270760(e, tmp, k1, k2, spd * func_00270CF0());
    if (func_00146C30(e) <= 0) {
        e->mode = 2;
        e->x3 = 0;
    } else if (d < 250.0f) {
        if (func_00145D50() != 0) {
            e->mode = 2;
            e->x3 = 0;
        } else {
            if ((e->x100 -= func_00206950()) <= 0) {
                e->mode = 1;
                e->x3 = 0;
            }
        }
    }
}
