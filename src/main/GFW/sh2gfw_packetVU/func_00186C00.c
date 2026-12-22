/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u32 w[4]; } Q; typedef struct { s8 p[8]; u16 unk8; s16 pA; u8 unkC; } G; typedef struct { u16 v; s8 p[14]; } E;
extern u16 D_002D6DD0; extern E D_002D6EF4[];
s32 func_00185810(void *, u16); s32 func_00186DC0(u16, s32, G *, void *); u32 func_001869A0(s32); u32 func_001869C0(s32); s32 func_00186A00(s32);
s32 func_00186C00(void *pT, G *g, void *vuh, s32 *exec, Q **pp) {
    Q *q;
    s32 tfx;
    u32 base;
    u32 off;
    s32 ex;

    q = *pp;
    tfx = func_00185810(pT, g->unk8);
    ex = func_00186DC0(D_002D6DD0, tfx, g, vuh);
    base = func_001869A0(ex);
    off = func_001869C0(ex);
    if (func_00186A00(ex)) {
        q->w[0] = (ex << 16) | 0x10000000;
        q->w[2] = ex | 0x04000000;
        q->w[3] = base | 0x03000000;
        q->w[2] |= ((g->unkC & 0xF) << 20) | ((tfx & 0xF) << 16);
    } else {
        q->w[0] = (ex << 16) | 0x10000000;
        q->w[2] = 0x11000000;
        q->w[3] = base | 0x03000000;
        q->w[2] |= ((g->unkC & 0xF) << 20) | ((tfx & 0xF) << 16);
    }
    q[1].w[0] = 0x10000000;
    q[1].w[1] = 0;
    q[1].w[2] = off | 0x02000000;
    q[1].w[3] = ex | 0x14000000;
    *pp = q + 2;
    *exec = ex;
    return D_002D6EF4[ex >> 1].v;
}
