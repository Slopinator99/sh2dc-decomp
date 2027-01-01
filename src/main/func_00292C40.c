/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
extern f32 D_0; void func_002BDBB8(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void func_002BDB88(f32 *, f32 (*)[4], f32 *); void func_002BDE38(f32 *, f32 *); void func_002BDE80(s32 *, f32 *); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDDA8(f32 *, f32 *, f32 *);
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
Pk *HH_Vif1Packet_Current_Get(void); void HH_ClassWrapper_WorldViewMatrix_Get(f32 (*)[4]); void HH_ClassWrapper_ViewScreenMatrix_Get(f32 (*)[4]); void func_002BDEB0(f32 (*)[4]); void func_002BDE08(f32 (*)[4], f32 (*)[4], f32 *); void HH_ClassWrapper_ViewFrustum_Primitive_ClipMatrix_Get(f32 (*)[4]); void func_002BE198(f32 *, f32 *, f32, f32); void func_0025B2B0(f32 *); f32 func_002A48A8(f32, f32); void func_002BDF50(f32 (*)[4], f32 (*)[4], f32); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, s32 *, f32 (*)[4], f32 (*)[4], u128 *, s32); void HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open(void); void func_002BDE70(s32 *, f32 *); void func_002BCCD0(Pk *); void HH_Vif1PacketBuffer_GifTag_Close(void);
static inline f32 norm(f32 x) {
    f32 r;

    if (x > 0.0f) {
        r = func_002A48A8(x, 6.2831855f);
        if (r > 3.1415927f) {
            r -= 6.2831855f;
        }
    } else {
        r = func_002A48A8(x, -6.2831855f);
        if (r < -3.1415927f) {
            r += 6.2831855f;
        }
    }
    return r;
}
s32 func_00292C40(Ob *o, s32 a1, f32 *pos) {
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
    func_002BDBB8(m2, m2, m3);
    func_002BDEB0(m1);
    func_002BDE08(m1, m1, pos);
    func_002BDBB8(m2, m2, m1);
    HH_ClassWrapper_ViewFrustum_Primitive_ClipMatrix_Get(m4);
    m4[2][2] = (D_003AE198 + D_003AE190) / (D_003AE198 - D_003AE190);
    m4[3][2] = -2.0f * (D_003AE198 * D_003AE190) / (D_003AE198 - D_003AE190);
    func_002BDBB8(m4, m4, m3);
    func_002BDBB8(m4, m4, m1);
    D_003AE1BC = o->x20;
    func_002BDE38(fc, D_003AE1B0);
    mulf(&fc[3], 1.0f);
    fc[3] += 12.0f;
    func_002BE198(fc, fc, 0.0f, 255.0f);
    func_002BDE80(col, fc);
    func_0025B2B0(ang);
    func_002BDEB0(m5);
    m5[0][0] *= o->x14;
    m5[1][1] *= o->x14;
    m5[2][2] *= o->x14;
    func_002BDF50(m5, m5, norm(ang[1] * D_003AE1A0));
    func_002BDB88(pt[0], m5, src[0]);
    func_002BDB88(pt[1], m5, src[1]);
    func_002BDB88(pt[2], m5, src[2]);
    func_002BDB88(pt[3], m5, src[3]);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(org, tmp, m2, m4, &q.q, 0x3F);
    HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open();
    for (i = 0; i < 4; i++) {
        pk->p[0] = st[i];
        pk->p[1] = *(u128 *)col;
        func_002BDE70(iv, pt[i]);
        iv[0] += org[0];
        iv[1] += org[1];
        iv[2] = org[2];
        iv[3] = org[3];
        pk->p[2] = *(u128 *)iv;
        pk->p += 3;
    }
    func_002BCCD0(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
