/* CFLAGS: -O2,p */
/* nowLoadingDrawPlane: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
#define QC(d, s) (*(QuadWordU *)&(d) = *(QuadWordU *)&(s))
typedef struct { Vec4XyzwA m[4]; } M4; typedef union { s32 w[4]; u128 q; f32 f[4]; } I4;
extern s8 D_01F1D140[]; extern Vec4XyzwA D_003AC670[], D_003AC700[], D_003AC740[]; extern I4 D_003AC6E0, D_003AC6F0; extern s32 D_01F1D190;
void sceVu0UnitMatrix(M4 *); void sceVu0TransMatrix(M4 *, M4 *, M4 *); void sceVu0RotMatrixZ(M4 *, M4 *, f32); void sceVu0MulMatrix(M4 *, M4 *, M4 *); void effectGetWorldScreenMatrixA(M4 *); u64 *texPacketGetGiftagAddr(s32, s32, s32); void sceVif1PkAddGsAD(s8 *, s32, u64); void sceVu0FTOI0Vector(I4 *, Vec4XyzwA *); void sceVu0CopyVector(Vec4XyzwA *, Vec4XyzwA *); void sceVu0ApplyMatrix(Vec4XyzwA *, M4 *, Vec4XyzwA *); void sceVu0AddVector(Vec4XyzwA *, Vec4XyzwA *, I4 *);
static inline u32 fb(f32 x) {
    return *(u32 *)&x;
}
s32 nowLoadingDrawPlane(M4 *a, M4 *b, f32 rot, f32 sc, s32 flg) {
    M4 m1;
    M4 m2;
    M4 m3;
    I4 ofs;
    Vec4XyzwA col;
    I4 ci;
    Vec4XyzwA st;
    Vec4XyzwA pos;
    I4 pi;
    s32 clip;
    s8 *gs;
    Vec4XyzwA *vt;
    u32 i;
    Vec4XyzwA *uv;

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
    sceVu0UnitMatrix(&m1);
    sceVu0UnitMatrix(&m2);
    m1.m[0].x *= sc;
    m1.m[1].y *= sc;
    sceVu0TransMatrix(&m1, &m1, b);
    sceVu0RotMatrixZ(&m2, &m2, rot);
    sceVu0TransMatrix(&m2, &m2, a);
    sceVu0MulMatrix(&m2, &m2, &m1);
    m2.m[0].x *= 0.75f;
    effectGetWorldScreenMatrixA(&m3);
    sceVu0MulMatrix(&m3, &m3, &m1);
    { u64 v = *texPacketGetGiftagAddr(D_01F1D190, 0, 1); sceVif1PkAddGsAD(gs, 6, v); }
    sceVif1PkAddGsAD(gs, 8, 0x3F0003FF);
    sceVif1PkAddGsAD(gs, 0x42, 0x8000000044);
    sceVif1PkAddGsAD(gs, 0, 0x54);
    sceVu0FTOI0Vector(&ci, &col);
    for (i = 0; i < 4; i++) {
        sceVu0CopyVector(&st, &uv[i]);
        sceVu0ApplyMatrix(&pos, &m2, &vt[i]);
        if (-320.0f < pos.x && pos.x < 320.0f && -320.0f < pos.y && pos.y < 320.0f) {
        } else {
            clip = 1;
        }
        sceVu0AddVector(&pos, &pos, &ofs);
        sceVu0FTOI0Vector(&pi, &pos);
        sceVif1PkAddGsAD(gs, 2, fb(st.x) | ((u64)fb(st.y) << 32));
        sceVif1PkAddGsAD(gs, 1, (u64)ci.w[0] | ((u64)ci.w[1] << 8) | ((u64)ci.w[2] << 16) | ((u64)ci.w[3] << 24) | ((u64)fb(1.0f) << 32));
        sceVif1PkAddGsAD(gs, 4, (u64)(pi.w[0] << 4) | ((u64)(pi.w[1] << 4) << 16) | ((u64)pi.w[2] << 32) | ((u64)pi.w[3] << 56));
    }
    sceVif1PkAddGsAD(gs, 8, 5);
    return clip;
}
