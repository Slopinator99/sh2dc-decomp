/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[4]; } V; typedef struct { f32 m[4][4]; } M; typedef struct { u16 src, dst, n; } C;
typedef struct { s32 p0[2]; s32 u8_; s32 uC; s32 p10; s32 ncl; s32 cl; u32 nsk; s32 sk; u32 npair; s32 pair; s32 dsk; s32 dpair; } Pt;
extern V *D_00451868; extern M *D_0046FE80;
void func_002BC790(void *, void *, s32, s32, s32, s32);
void func_0012BC40(Pt *part, void *pk) {
    func_002BC790(pk, (s8 *)part + part->u8_, part->uC, 0, 0, 0);
    {
        s32 n = part->ncl;
        C *top = (C *)((s8 *)part + part->cl);
        V *nodes = D_00451868;
        s32 i;
        for (i = 0; i < n; i++) {
            C *c = &top[i];
            u32 src = c->src;
            u32 dst = c->dst;
            u32 num = c->n;
            func_002BC790(pk, &nodes[src], num, 0x1000104, dst | (num << 16) | 0x6C000000, 0);
        }
    }
    {
        M *mat = D_0046FE80;
        u16 *sk = (u16 *)((s8 *)part + part->sk);
        s32 dst = part->dsk;
        s32 i;
        for (i = 0; i < part->nsk; i++) {
            func_002BC790(pk, &mat[sk[i]], 4, 0x1000101, (dst + i * 4) | 0x6C040000, 0);
        }
    }
    {
        u16 *pr = (u16 *)((s8 *)part + part->pair);
        s32 dst = part->dpair;
        s32 i;
        for (i = 0; i < part->npair; i++) {
            func_002BC790(pk, (s8 *)(D_0046FE80 + pr[i]) + 0x2000, 4, 0x1000101, (dst + i * 4) | 0x6C040000, 0);
        }
    }
}
