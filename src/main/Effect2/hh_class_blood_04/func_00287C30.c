/* CFLAGS: -O2,p */
/* Blood04_Draw: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_blood_04.h"
#include "sh2_types.h"
#include "vector_types.h"


typedef int u128 __attribute__((mode(TI)));
void sceVu0CopyVector(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(FloatArray44); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(FloatArray44); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0TransMatrix(FloatArray44, FloatArray44, f32 *); void sceVu0MulMatrix(FloatArray44, FloatArray44, FloatArray44); void effectGetWorldScreenMatrixA(FloatArray44); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void sceVu0FTOI0Vector(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, FloatArray44, FloatArray44, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void sceVif1PkCloseGifTag(Pk *); Pk *HH_Vif1Packet_Current_Get(void); void sceVu0ClampVector(f32 *, f32 *, f32, f32);
extern f32 (*D_003A84A0)[4]; extern u128 *D_003A8490[]; extern f32 *D_003A8500;
u32 Blood04_Draw(HH_Object_Blood_04 *o, ImpactQueue_Element *el, f32 *cp) {
    Pk *pk;
    f32 (*vt)[4];
    u128 *st;
    FloatArray44 lwm;
    FloatArray44 lsm;
    FloatArray44 clip;
    s32 xyzf[4];
    s32 rgba[4];
    f32 stq[4];
    f32 base[4];
    pk = HH_Vif1Packet_Current_Get();
    vt = D_003A84A0;
    st = D_003A8490[o->Vertex_Kind];
    {
        f32 * h1 = D_003A8500;
        sceVu0CopyVector(base, h1);
    }
    base[3] = o->Alpha;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
    sceVu0ScaleVector(lwm[0], lwm[0], o->Scale);
    sceVu0ScaleVector(lwm[1], lwm[1], o->Scale);
    sceVu0ScaleVector(lwm[2], lwm[2], o->Scale);
    sceVu0TransMatrix(lwm, lwm, &el->Option.Vector[0][0]);
    sceVu0TransMatrix(lwm, lwm, cp);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip);
    sceVu0MulMatrix(clip, clip, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    sceVu0FTOI0Vector(rgba, base);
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
    sceVif1PkCloseGifTag(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
