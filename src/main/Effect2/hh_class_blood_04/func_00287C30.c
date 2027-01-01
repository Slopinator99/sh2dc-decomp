/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_blood_04.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef f32 Mat[4][4]; void func_002BDE38(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(Mat); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(Mat); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDE08(Mat, Mat, f32 *); void func_002BDBB8(Mat, Mat, Mat); void func_0025B150(Mat); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void func_002BDE80(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, Mat, Mat, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void func_002BCCD0(Pk *); Pk *HH_Vif1Packet_Current_Get(void); void func_002BE198(f32 *, f32 *, f32, f32);
extern f32 (*D_003A84A0)[4]; extern u128 *D_003A8490[]; extern f32 *D_003A8500;
u32 func_00287C30(HH_Object_Blood_04 *o, ImpactQueue_Element *el, f32 *cp) {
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
    pk = HH_Vif1Packet_Current_Get();
    vt = D_003A84A0;
    st = D_003A8490[o->x14[0]];
    {
        f32 * h1 = D_003A8500;
        func_002BDE38(base, h1);
    }
    base[3] = o->Alpha;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
    func_002BDDF0(lwm[0], lwm[0], o->Scale);
    func_002BDDF0(lwm[1], lwm[1], o->Scale);
    func_002BDDF0(lwm[2], lwm[2], o->Scale);
    func_002BDE08(lwm, lwm, &el->Option.Vector[0][0]);
    func_002BDE08(lwm, lwm, cp);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip);
    func_002BDBB8(clip, clip, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    func_002BDE80(rgba, base);
    pk->cur[0] = *(u128 *)rgba;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, vt[0], 0x3F);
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
