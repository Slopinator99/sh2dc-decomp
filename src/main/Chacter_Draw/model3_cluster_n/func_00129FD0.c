/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[4]; } V; typedef struct { s32 a, b; } Cl;
typedef struct { s8 p[0x44]; s32 n; s32 p48; s32 ncl; s32 ofs; } M; typedef struct { s8 p[0xC]; f32 *w; } W; typedef struct { s8 p[0x80]; s32 sadr; } D;
extern s8 *D_0046FE80; extern V *volatile D_00451868;
void func_001299F0(M *); void func_00129B70(M *); void func_00129E20(M *, Cl *, f32); D *func_002A69D8(s32); void func_001340A0(V *, V *); void func_002A6E00(D *, V *, s32); s32 func_002A7278(D *, s32, s32); void func_002A9918(V *, V *);
void func_00129FD0(M *m, W *work) {
    s32 n;
    V *v;
    Cl *cl;
    s32 ncl;
    s32 i;
    D *d;
    s32 k;
    s32 j;
    f32 w;
    n = m->n;
    if (n == 0) {
        return;
    }
    func_001299F0(m);
    D_00451868 = (V *)(D_0046FE80 + 0x6000);
    v = D_00451868;
    func_00129B70(m);
    cl = (Cl *)((s8 *)m + m->ofs);
    ncl = m->ncl;
    for (i = 0; i < ncl; i++) {
        w = work->w[i];
        if (w) {
            func_00129E20(m, &cl[i], w);
        }
    }
    d = func_002A69D8(8);
    k = n < 0x300 ? n : 0x300;
    for (j = 0; j < k; j++) {
        func_001340A0((V *)0x70000000 + j, (V *)0x70000000 + j);
    }
    d->sadr = 0;
    func_002A6E00(d, v, k);
    for (; j < n; j++) {
        func_001340A0(&v[j], &v[j]);
    }
    while (func_002A7278(d, 0, 0)) {
    }
    func_002A9918(v, &v[n]);
}
