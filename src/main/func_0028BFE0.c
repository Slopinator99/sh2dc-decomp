/* CFLAGS: -O2,p */
/* Blood05_Draw: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
void sceVu0CopyVector(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(FloatArray44); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(FloatArray44); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0TransMatrix(FloatArray44, FloatArray44, f32 *); void sceVu0MulMatrix(FloatArray44, FloatArray44, FloatArray44); void effectGetWorldScreenMatrixA(FloatArray44); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void sceVu0FTOI0Vector(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, FloatArray44, FloatArray44, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void sceVif1PkCloseGifTag(Pk *); Pk *HH_Vif1Packet_Current_Get(void);
typedef struct { s8 p[0x14]; s32 uv; s8 p18[0x18]; f32 al, sc; } O; typedef struct { s8 p[0x10]; f32 pos[4]; s8 p20[0x1C]; s32 no; } El; typedef struct { f32 (*vt)[4]; s32 p[3]; } VT; extern VT D_003A9EB0[]; extern u128 *D_003A9EC0[]; extern f32 *D_003A9F70; extern f32 D_003A9C18, D_003A9C20, D_003A9C28; f32 HH_ClassWrapper_FogParameter_A_Get(void); f32 HH_ClassWrapper_FogParameter_B_Get(void); f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
u32 Blood05_Draw(O *o, El *el, f32 *cp) {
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
    f32 lum;
    f32 l2;
    pk = HH_Vif1Packet_Current_Get();
    vt = D_003A9EB0[o->uv].vt;
    st = D_003A9EC0[el->no];
    {
        f32 * h1 = D_003A9F70;
        sceVu0CopyVector(base, h1);
    }
    base[3] = o->al;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
    sceVu0ScaleVector(lwm[0], lwm[0], o->sc);
    sceVu0ScaleVector(lwm[1], lwm[1], o->sc);
    sceVu0ScaleVector(lwm[2], lwm[2], o->sc);
    sceVu0TransMatrix(lwm, lwm, el->pos);
    sceVu0TransMatrix(lwm, lwm, cp);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip);
    sceVu0MulMatrix(clip, clip, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, vt[0], 0x3F);
    lum = D_003A9C18 * HH_ClassWrapper_FogParameter_A_Get();
    l2 = lum + D_003A9C20 * (stq[2] * HH_ClassWrapper_FogParameter_B_Get());
    l2 *= D_003A9C28;
    sceVu0ScaleVector(base, base, HH_ClassWrapper_Float_Clamp(l2, 0.0f, 255.0f) / 255.0f);
    sceVu0FTOI0Vector(rgba, base);
    pk->cur[0] = *(u128 *)rgba;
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
