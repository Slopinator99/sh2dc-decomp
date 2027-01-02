/* CFLAGS: -O2,p */
/* RoomEffect07_Draw: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
void sceVu0CopyVector(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(FloatArray44); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(FloatArray44); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0TransMatrix(FloatArray44, FloatArray44, f32 *); void sceVu0MulMatrix(FloatArray44, FloatArray44, FloatArray44); void effectGetWorldScreenMatrixA(FloatArray44); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void sceVu0FTOI0Vector(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, FloatArray44, FloatArray44, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void sceVif1PkCloseGifTag(Pk *); Pk *HH_Vif1Packet_Current_Get(void); void sceVu0ClampVector(f32 *, f32 *, f32, f32);
typedef struct { s8 p[0x14]; f32 sc; s32 uv; s32 p1C; f32 al; } O; extern u128 *D_003ADFA0[]; extern f32 D_003AE0B0[4], D_003ACF60[][4]; extern s32 D_003AE0A8;
u32 RoomEffect07_Draw(O *o, void *el, f32 *cp) {
    Pk *pk;
    u128 *st;
    FloatArray44 lwm;
    FloatArray44 lsm;
    FloatArray44 clip;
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
    sceVu0ScaleVector(lwm[0], lwm[0], o->sc);
    sceVu0ScaleVector(lwm[1], lwm[1], o->sc);
    sceVu0ScaleVector(lwm[2], lwm[2], o->sc);
    sceVu0TransMatrix(lwm, lwm, cp);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip);
    sceVu0MulMatrix(clip, clip, lwm);
    D_003AE0B0[3] = o->al;
    sceVu0CopyVector(base, D_003AE0B0);
    k = 1.0f;
    base[3] *= k;
    base[3] += 12.0f;
    sceVu0ClampVector(base, base, 0.0f, 255.0f);
    sceVu0FTOI0Vector(rgba, base);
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
    sceVif1PkCloseGifTag(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
