/* CFLAGS: -O2,p */
/* enINSCtrlChase (src/Enemy/en_insect.c, beta debug symbols) */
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
    char padE4[4];
    float xE8;         /* 0xE8 */
} Insect;
float func_001758C0(float a, float b);
void func_00148680(void *p, float a);
float *func_00145A10(Insect *e);
void func_00270760(Insect *e, float *pos, float a, float b, float c);

void func_00270430(Insect *e) {
    float tmp[4];
    Insect *t;
    register float d;
    register float *b;
    register float *a;
    register float *dst;
    register float *src;

    if (e->x3 == 0) {
        func_00148680(e->x24, e->sub->rot[1] + func_001758C0(-0.52359879f, 0.1f));
        e->xE8 = 1500.0f;
    }
    t = e->target;
    if (t->mode == 1) {
        src = func_00145A10(e);
        dst = tmp;
        asm {
            .set noreorder
            lq t7, 0(src)
            sq t7, 0(dst)
            .set reorder
        }
        tmp[1] = -16800.0f;
        {
            float r = 0.08726646f;
            float l = 1500.0f;
            func_00270760(e, dst, 0.8f, r, l);
        }
    } else {
        b = e->sub->pos;
        a = t->sub->pos;
        asm {
            .set noreorder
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
            .word 0x46010044
            .set reorder
        }
        d /= 500.0f;
        if (d < 1.0f) {
            d = 1.0f;
        }
        {
            float l2 = 1500.0f * d;
            float *p = e->target->sub->pos;
            func_00270760(e, p, 0.8f, 0.17453292f, l2);
        }
    }
}
