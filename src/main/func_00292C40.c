/* CFLAGS: -O2,p */
/* RoomEffect16_Draw: a name of ours, the original name is not known */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
extern f32 D_0; void sceVu0MulMatrix(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); void sceVu0CopyVector(f32 *, f32 *); void sceVu0FTOI0Vector(s32 *, f32 *); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0AddVector(f32 *, f32 *, f32 *);
typedef struct { s32 v[4]; } Iv; typedef struct { u128 q; } Vq; static inline void mulf(f32 *p, f32 k) {
    *p *= k;
}
static inline void addf(f32 *p, f32 k) {
    *p += k;
}
static inline void ma(f32 *p, f32 k, f32 b) {
    *p *= k;
    *p += b;
} typedef struct { s8 p0[0x14]; f32 x14; s32 x18; s32 x1C; f32 x20; } Ob; typedef struct { u128 *p; } Pk;
extern f32 D_003AE0E0[4][4]; extern u128 *D_003AE160[]; extern Vq D_003AE170; extern f32 D_003AE180, D_003AE188, D_003AE190, D_003AE198, D_003AE1A0, D_003AE1B0[], D_003AE1BC;
Pk *HH_Vif1Packet_Current_Get(void); void HH_ClassWrapper_WorldViewMatrix_Get(f32 (*)[4]); void HH_ClassWrapper_ViewScreenMatrix_Get(f32 (*)[4]); void sceVu0UnitMatrix(f32 (*)[4]); void sceVu0TransMatrix(f32 (*)[4], f32 (*)[4], f32 *); void HH_ClassWrapper_ViewFrustum_Primitive_ClipMatrix_Get(f32 (*)[4]); void sceVu0ClampVector(f32 *, f32 *, f32, f32); void effectGetCameraPos(f32 *); f32 fmodf(f32, f32); void sceVu0RotMatrixZ(f32 (*)[4], f32 (*)[4], f32); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, s32 *, f32 (*)[4], f32 (*)[4], u128 *, s32); void HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open(void); void sceVu0FTOI4Vector(s32 *, f32 *); void sceVif1PkCloseGifTag(Pk *); void HH_Vif1PacketBuffer_GifTag_Close(void);
static inline f32 norm(f32 x) {
    f32 r;

    if (x > 0.0f) {
        r = fmodf(x, 6.2831855f);
        if (r > 3.1415927f) {
            r -= 6.2831855f;
        }
    } else {
        r = fmodf(x, -6.2831855f);
        if (r < -3.1415927f) {
            r += 6.2831855f;
        }
    }
    return r;
}
s32 RoomEffect16_Draw(Ob *o, s32 a1, f32 *pos) {
    f32 m1[4][4];
    f32 m2[4][4];
    f32 m3[4][4];
    f32 m4[4][4];
    s32 iv[4];
    s32 col[4];
    s32 org[4];
    f32 pt[4][4];
    s32 tmp[4];
    Vq q;
    f32 fc[4];
    f32 ang[4];
    f32 m5[4][4];
    Pk *pk;
    f32 (*src)[4];
    u128 *st;
    u32 i;

    pk = HH_Vif1Packet_Current_Get();
    src = D_003AE0E0;
    st = D_003AE160[o->x18];
    q = D_003AE170;
    HH_ClassWrapper_WorldViewMatrix_Get(m3);
    HH_ClassWrapper_ViewScreenMatrix_Get(m2);
    m2[2][2] = (-D_003AE188 * D_003AE190 + D_003AE180 * D_003AE198) / (-D_003AE190 + D_003AE198);
    m2[3][2] = D_003AE198 * D_003AE190 * (-D_003AE180 + D_003AE188) / (-D_003AE190 + D_003AE198);
    sceVu0MulMatrix(m2, m2, m3);
    sceVu0UnitMatrix(m1);
    sceVu0TransMatrix(m1, m1, pos);
    sceVu0MulMatrix(m2, m2, m1);
    HH_ClassWrapper_ViewFrustum_Primitive_ClipMatrix_Get(m4);
    m4[2][2] = (D_003AE198 + D_003AE190) / (D_003AE198 - D_003AE190);
    m4[3][2] = -2.0f * (D_003AE198 * D_003AE190) / (D_003AE198 - D_003AE190);
    sceVu0MulMatrix(m4, m4, m3);
    sceVu0MulMatrix(m4, m4, m1);
    D_003AE1BC = o->x20;
    sceVu0CopyVector(fc, D_003AE1B0);
    mulf(&fc[3], 1.0f);
    fc[3] += 12.0f;
    sceVu0ClampVector(fc, fc, 0.0f, 255.0f);
    sceVu0FTOI0Vector(col, fc);
    effectGetCameraPos(ang);
    sceVu0UnitMatrix(m5);
    m5[0][0] *= o->x14;
    m5[1][1] *= o->x14;
    m5[2][2] *= o->x14;
    sceVu0RotMatrixZ(m5, m5, norm(ang[1] * D_003AE1A0));
    sceVu0ApplyMatrix(pt[0], m5, src[0]);
    sceVu0ApplyMatrix(pt[1], m5, src[1]);
    sceVu0ApplyMatrix(pt[2], m5, src[2]);
    sceVu0ApplyMatrix(pt[3], m5, src[3]);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(org, tmp, m2, m4, &q.q, 0x3F);
    HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open();
    for (i = 0; i < 4; i++) {
        pk->p[0] = st[i];
        pk->p[1] = *(u128 *)col;
        sceVu0FTOI4Vector(iv, pt[i]);
        iv[0] += org[0];
        iv[1] += org[1];
        iv[2] = org[2];
        iv[3] = org[3];
        pk->p[2] = *(u128 *)iv;
        pk->p += 3;
    }
    sceVif1PkCloseGifTag(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
