/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } Q1;
#define QC(d, s) (*(Q1 *)&(d) = *(Q1 *)&(s))
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16))); typedef struct { V m[4]; } M4; typedef union { s32 w[4]; u128 q; f32 f[4]; } I4;
extern s8 D_01F1D140[]; extern V D_003AC670[], D_003AC700[], D_003AC740[]; extern I4 D_003AC6E0, D_003AC6F0; extern s32 D_01F1D190;
void func_002BDEB0(M4 *); void func_002BDE08(M4 *, M4 *, M4 *); void func_002BDF50(M4 *, M4 *, f32); void func_002BDBB8(M4 *, M4 *, M4 *); void func_0025B150(M4 *); u64 *func_001857B0(s32, s32, s32); void func_002BCED0(s8 *, s32, u64); void func_002BDE80(I4 *, V *); void func_002BDE38(V *, V *); void func_002BDB88(V *, M4 *, V *); void func_002BDDA8(V *, V *, I4 *);
static inline u32 fb(f32 x) {
    return *(u32 *)&x;
}
s32 func_00290BE0(M4 *a, M4 *b, f32 rot, f32 sc, s32 flg) {
    M4 m1;
    M4 m2;
    M4 m3;
    I4 ofs;
    V col;
    I4 ci;
    V st;
    V pos;
    I4 pi;
    s32 clip;
    s8 *gs;
    V *vt;
    u32 i;
    V *uv;

    clip = 0;
    gs = D_01F1D140;
    vt = D_003AC670;
    QC(ofs, D_003AC6E0);
    QC(col, D_003AC6F0);
    if (flg) {
        uv = D_003AC740;
    } else {
        uv = D_003AC700;
    }
    func_002BDEB0(&m1);
    func_002BDEB0(&m2);
    m1.m[0].x *= sc;
    m1.m[1].y *= sc;
    func_002BDE08(&m1, &m1, b);
    func_002BDF50(&m2, &m2, rot);
    func_002BDE08(&m2, &m2, a);
    func_002BDBB8(&m2, &m2, &m1);
    m2.m[0].x *= 0.75f;
    func_0025B150(&m3);
    func_002BDBB8(&m3, &m3, &m1);
    { u64 v = *func_001857B0(D_01F1D190, 0, 1); func_002BCED0(gs, 6, v); }
    func_002BCED0(gs, 8, 0x3F0003FF);
    func_002BCED0(gs, 0x42, 0x8000000044);
    func_002BCED0(gs, 0, 0x54);
    func_002BDE80(&ci, &col);
    for (i = 0; i < 4; i++) {
        func_002BDE38(&st, &uv[i]);
        func_002BDB88(&pos, &m2, &vt[i]);
        if (-320.0f < pos.x && pos.x < 320.0f && -320.0f < pos.y && pos.y < 320.0f) {
        } else {
            clip = 1;
        }
        func_002BDDA8(&pos, &pos, &ofs);
        func_002BDE80(&pi, &pos);
        func_002BCED0(gs, 2, fb(st.x) | ((u64)fb(st.y) << 32));
        func_002BCED0(gs, 1, (u64)ci.w[0] | ((u64)ci.w[1] << 8) | ((u64)ci.w[2] << 16) | ((u64)ci.w[3] << 24) | ((u64)fb(1.0f) << 32));
        func_002BCED0(gs, 4, (u64)(pi.w[0] << 4) | ((u64)(pi.w[1] << 4) << 16) | ((u64)pi.w[2] << 32) | ((u64)pi.w[3] << 56));
    }
    func_002BCED0(gs, 8, 5);
    return clip;
}
