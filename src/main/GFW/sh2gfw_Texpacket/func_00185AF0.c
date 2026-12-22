/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { void *p; s16 b; u16 c; } E; typedef struct { s32 p0; s32 n; s32 p8[2]; E e[16]; } Tl;
typedef struct { s32 p0; s32 n; s32 p8[2]; E e[80]; Tl tl[5]; } G;
extern G D_00E55E80; void func_00185CC0(Tl *, void *, s32); s32 func_00186020(void);
s32 func_00185AF0(void *tex) {
    s32 j;
    s32 i;
    Tl *tl;

    D_00E55E80.e[++D_00E55E80.n].p = tex;
    for (i = 0; i < 5; i++) {
        tl = &D_00E55E80.tl[i];
        j = tl->n ? tl->n - 1 : 0;
        if (tl->e[j].p == tex) {
            func_00185CC0(tl, tex, D_00E55E80.n);
            D_00E55E80.e[D_00E55E80.n].c = i;
            D_00E55E80.e[D_00E55E80.n].b = tl->n - 1;
            break;
        }
    }
    if (i == 5) {
        j = func_00186020();
        tl = &D_00E55E80.tl[j];
        func_00185CC0(tl, tex, D_00E55E80.n);
        D_00E55E80.e[D_00E55E80.n].c = j;
        D_00E55E80.e[D_00E55E80.n].b = tl->n - 1;
    }
    return D_00E55E80.e[D_00E55E80.n].c;
}
