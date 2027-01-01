/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef f32 Mat[4][4]; void func_002BDE38(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(Mat); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(Mat); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDE08(Mat, Mat, f32 *); void func_002BDBB8(Mat, Mat, Mat); void func_0025B150(Mat); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void func_002BDE80(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, Mat, Mat, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void func_002BCCD0(Pk *); Pk *HH_Vif1Packet_Current_Get(void); void func_002BE198(f32 *, f32 *, f32, f32);
typedef struct { s8 p[0x14]; f32 sc; s32 uv; s32 p1C; f32 al; } O; extern u128 *D_003ADFA0[]; extern f32 D_003AE0B0[4], D_003ACF60[][4]; extern s32 D_003AE0A8;
u32 func_00292780(O *o, void *el, f32 *cp) {
    Pk *pk;
    u128 *st;
    Mat lwm;
    Mat lsm;
    Mat clip;
    s32 xyzf[4];
    s32 rgba[4];
    f32 stq[4];
    f32 base[4];
    s32 n;
    f32 k;
    pk = HH_Vif1Packet_Current_Get();
    st = D_003ADFA0[o->uv];
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
    func_002BDDF0(lwm[0], lwm[0], o->sc);
    func_002BDDF0(lwm[1], lwm[1], o->sc);
    func_002BDDF0(lwm[2], lwm[2], o->sc);
    func_002BDE08(lwm, lwm, cp);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip);
    func_002BDBB8(clip, clip, lwm);
    D_003AE0B0[3] = o->al;
    func_002BDE38(base, D_003AE0B0);
    k = 1.0f;
    base[3] *= k;
    base[3] += 12.0f;
    func_002BE198(base, base, 0.0f, 255.0f);
    func_002BDE80(rgba, base);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    pk->cur[0] = *(u128 *)rgba;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, D_003ACF60[0], 0x3F);
    pk->cur[1] = st[0];
    n = D_003AE0A8 * 16;
    xyzf[2] += n;
    pk->cur[2] = *(u128 *)xyzf;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, D_003ACF60[3], 0x3F);
    pk->cur[3] = st[3];
    n = D_003AE0A8 * 16;
    xyzf[2] += n;
    pk->cur[4] = *(u128 *)xyzf;
    pk->cur += 5;
    func_002BCCD0(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
