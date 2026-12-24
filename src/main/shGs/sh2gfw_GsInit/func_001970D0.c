/* CFLAGS: -O2,p */
/* shGs_InitDefaultRegsEnv (src/shGs/sh2gfw_GsInit.c, beta debug symbols, exact) */
typedef unsigned int u32;
typedef unsigned long long u64;
typedef int u128 __attribute__((mode(TI)));

/* one quadword of an A+D packet: the GIF tag (w) or a register value and its address (d) */
typedef union {
    u32 w[4];
    u64 d[2];
    u128 q;
} Q;

typedef struct {
    char x0[0x1610];
    Q x1610[10];
    Q x16B0[3];
    char x16E0[0x1AF0 - 0x16E0];
    Q x1AF0[10];
    Q x1B90[8];
    Q x1C10[4];
    Q x1C50[4];
    char x1C90[0x1CD0 - 0x1C90];
    Q x1CD0[4];
    char x1D10[0x1D50 - 0x1D10];
    Q x1D50[4];
} Env;

/* copy the first tag/register pair over the rest of the first n quadwords
   (matches only with the void * parameter, not with Q *) */
static inline void repeatPair(void *v, u32 n) {
    Q *q = v;
    u32 i;

    for (i = 2; i < n; i += 2) {
        q[i] = q[0];
        q[i + 1] = q[1];
    }
}

void shGs_InitDefaultRegsEnv(Env *p) {
    p->x1610[1].d[1] = 0x42;
    p->x1610[1].d[0] = 0x44;
    p->x1610[2].d[1] = 0x47;
    p->x1610[2].d[0] = 0x5000D;
    p->x1610[3].d[1] = 8;
    p->x1610[3].d[0] = 0;
    p->x1610[4].d[1] = 0x46;
    p->x1610[4].d[0] = 1;
    p->x1610[5].d[1] = 0x4E;
    p->x1610[5].d[0] = 0x3A0001C0;
    p->x1610[6].d[0] = 0x60;
    p->x1610[6].d[1] = 0x14;
    p->x1610[7].d[1] = 0x3D;
    p->x1610[7].d[0] = 0;
    p->x1610[8].d[1] = 0x3B;
    p->x1610[8].d[0] = 0x8000000040LL;
    p->x1610[0].w[3] = 0;
    p->x1610[0].w[2] = 0xE;
    p->x1610[0].w[1] = 0x10000000;
    p->x1610[0].w[0] = 0x8009;
    p->x16B0[1].d[1] = 0x42;
    p->x16B0[1].d[0] = 0x42;
    p->x16B0[2].d[1] = 0x47;
    p->x16B0[2].d[0] = 0x70000;
    p->x16B0[0].w[3] = 0;
    p->x16B0[0].w[2] = 0xE;
    p->x16B0[0].w[1] = 0x10000000;
    p->x16B0[0].w[0] = 0x8002;
    p->x1AF0[0].w[3] = 0;
    p->x1AF0[0].w[2] = 0xE;
    p->x1AF0[0].w[1] = 0x10000000;
    p->x1AF0[0].w[0] = 0x8001;
    p->x1AF0[1] = p->x1610[1];
    repeatPair(p->x1AF0, 10);
    p->x1AF0[3].d[1] = 0x42;
    p->x1AF0[3].d[0] = 0x48;
    p->x1AF0[5].d[1] = 0x42;
    p->x1AF0[5].d[0] = 0x42;
    p->x1AF0[7].d[1] = 0x42;
    p->x1AF0[7].d[0] = 0x88;
    p->x1B90[0] = p->x1AF0[0];
    p->x1B90[1] = p->x1610[2];
    /* the last pass runs past x1B90 into x1C10, which is filled further down */
    repeatPair(p->x1B90, 10);
    p->x1B90[3].d[1] = 0x47;
    p->x1B90[3].d[0] = 0x38000;
    p->x1B90[5].d[1] = 0x47;
    p->x1B90[5].d[0] = 0x3C000;
    p->x1B90[7].d[1] = 0x47;
    p->x1B90[7].d[0] = 0x34000;
    p->x1CD0[0] = p->x1B90[0];
    p->x1CD0[1].d[1] = 0x4A;
    p->x1CD0[1].d[0] = 0;
    p->x1CD0[2] = p->x1B90[0];
    p->x1CD0[3].d[1] = 0x4A;
    p->x1CD0[3].d[0] = 1;
    p->x1C10[0] = p->x1B90[0];
    p->x1C10[1].d[1] = 0x3B;
    p->x1C10[1].d[0] = 0x8080;
    repeatPair(p->x1C10, 4);
    p->x1C10[3].d[1] = 0x3B;
    p->x1C10[3].d[0] = 0x80;
    p->x1C50[0] = p->x1C10[0];
    p->x1C50[1] = p->x1610[5];
    p->x1C50[2] = p->x1C50[0];
    p->x1C50[3].d[1] = 0x4E;
    p->x1C50[3].d[0] = 0x10A0001C0LL;
    p->x1D50[0].w[3] = 0;
    p->x1D50[0].w[2] = 0xE;
    p->x1D50[0].w[1] = 0x10000000;
    p->x1D50[0].w[0] = 0x8001;
    p->x1D50[1].d[1] = 0x62;
    p->x1D50[1].w[1] = 0;
    p->x1D50[1].w[0] = 0;
    p->x1D50[2].w[3] = 0;
    p->x1D50[2].w[2] = 0xE;
    p->x1D50[2].w[1] = 0x10000000;
    p->x1D50[2].w[0] = 0x8001;
    p->x1D50[3].d[1] = 0x3F;
    p->x1D50[3].d[0] = 0;
}
