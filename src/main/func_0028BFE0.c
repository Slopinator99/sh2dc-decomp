/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef f32 Mat[4][4]; void func_002BDE38(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(Mat); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(Mat); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDE08(Mat, Mat, f32 *); void func_002BDBB8(Mat, Mat, Mat); void func_0025B150(Mat); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void func_002BDE80(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, Mat, Mat, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void func_002BCCD0(Pk *); Pk *HH_Vif1Packet_Current_Get(void);
typedef struct { s8 p[0x14]; s32 uv; s8 p18[0x18]; f32 al, sc; } O; typedef struct { s8 p[0x10]; f32 pos[4]; s8 p20[0x1C]; s32 no; } El; typedef struct { f32 (*vt)[4]; s32 p[3]; } VT; extern VT D_003A9EB0[]; extern u128 *D_003A9EC0[]; extern f32 *D_003A9F70; extern f32 D_003A9C18, D_003A9C20, D_003A9C28; f32 HH_ClassWrapper_FogParameter_A_Get(void); f32 HH_ClassWrapper_FogParameter_B_Get(void); f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
u32 func_0028BFE0(O *o, El *el, f32 *cp) {
    Pk *pk;
    f32 (*vt)[4];
    u128 *st;
    Mat lwm;
    Mat lsm;
    Mat clip;
    s32 xyzf[4];
    s32 rgba[4];
    f32 stq[4];
    f32 base[4];
    f32 lum;
    f32 l2;
    pk = HH_Vif1Packet_Current_Get();
    vt = D_003A9EB0[o->uv].vt;
    st = D_003A9EC0[el->no];
    {
        f32 * h1 = D_003A9F70;
        func_002BDE38(base, h1);
    }
    base[3] = o->al;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
    func_002BDDF0(lwm[0], lwm[0], o->sc);
    func_002BDDF0(lwm[1], lwm[1], o->sc);
    func_002BDDF0(lwm[2], lwm[2], o->sc);
    func_002BDE08(lwm, lwm, el->pos);
    func_002BDE08(lwm, lwm, cp);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip);
    func_002BDBB8(clip, clip, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, vt[0], 0x3F);
    lum = D_003A9C18 * HH_ClassWrapper_FogParameter_A_Get();
    l2 = lum + D_003A9C20 * (stq[2] * HH_ClassWrapper_FogParameter_B_Get());
    l2 *= D_003A9C28;
    func_002BDDF0(base, base, HH_ClassWrapper_Float_Clamp(l2, 0.0f, 255.0f) / 255.0f);
    func_002BDE80(rgba, base);
    pk->cur[0] = *(u128 *)rgba;
    pk->cur[1] = st[0];
    xyzf[2] += 0xA0;
    pk->cur[2] = *(u128 *)xyzf;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, vt[3], 0x3F);
    pk->cur[3] = st[3];
    xyzf[2] += 0xA0;
    pk->cur[4] = *(u128 *)xyzf;
    pk->cur += 5;
    func_002BCCD0(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
