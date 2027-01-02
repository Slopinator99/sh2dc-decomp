/* CFLAGS: -O2,p */
/* Water20_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
/* Object_Draw (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
/* DATA: 0x0039C780 */
#include "types.h"
#include "Effect2/hh_class_water_20.h"
#include "vector_types.h"


typedef int u128 __attribute__((mode(TI)));



QuadPacket *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(void *);
void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(void *);
void sceVu0ScaleVector(void *, void *, f32);
void sceVu0TransMatrix(void *, void *, void *);
void sceVu0MulMatrix(void *, void *, void *);
void effectGetWorldScreenMatrixA(void *);
void effectGetCameraDir(void *);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(void *, void *, void *, void *);
s32 HH_ClassWrapper_SpotLight_Enable_Check(void);
f32 HH_ClassWrapper_SpotLight_ColorRatio_Calculator(void *, void *, void *, f32, f32);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0CopyVector(void *, void *);
void sceVu0ClampVector(f32 *, f32 *, f32, f32);
void sceVu0FTOI0Vector(void *, void *);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(void *, void *, void *, void *, void *, s32);
void sceVif1PkCloseGifTag(QuadPacket *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
extern f32 *D_0039C720;
extern u128 *D_0039C710[];
extern f32 D_0039C790;

u32 Water20_Object_Draw(HH_Object_Water_20 *pThis, u8 *pElement, f32 *Current_Position) {
    QuadPacket *pPk;
    f32 *pVertex;
    u128 *pStq;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    s32 xyzf[4];
    s32 rgba[4];
    f32 stq_dummy[4];

    pPk = HH_Vif1Packet_Current_Get();
    pVertex = D_0039C720;
    pStq = D_0039C710[pThis->Vertex_Kind];
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
    sceVu0ScaleVector(lwm[0], lwm[0], pThis->Scale);
    sceVu0ScaleVector(lwm[1], lwm[1], pThis->Scale);
    sceVu0ScaleVector(lwm[2], lwm[2], pThis->Scale);
    sceVu0TransMatrix(lwm, lwm, pElement + 0x10);
    sceVu0TransMatrix(lwm, lwm, Current_Position);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    {
    f32 Base_Rgba[4] = { 240.0f, 255.0f, 230.0f, pThis->Alpha };
    f32 Rgba[4];
    f32 view_dir[4];
    f32 pos[4];
    f32 dir[4];
    f32 light_color[4];
    f32 parameter[4];
    f32 color_scale = 0.0f;
    effectGetCameraDir(view_dir);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, light_color, parameter);
    if (HH_ClassWrapper_SpotLight_Enable_Check()) {
        color_scale = HH_ClassWrapper_SpotLight_ColorRatio_Calculator(pos, dir, lwm[3], parameter[0], parameter[2]);
        color_scale = HH_ClassWrapper_Float_Clamp(color_scale, 0.0f, 1.0f);
    }
    sceVu0CopyVector(Rgba, Base_Rgba);
    Rgba[3] *= color_scale;
    Rgba[3] += D_0039C790;
    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
    sceVu0FTOI0Vector(rgba, Rgba);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    pPk->pCurrent[0] = *(u128 *)rgba;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq_dummy, lsm, clip_mat, pVertex, 0x3F);
    pPk->pCurrent[1] = pStq[0];
    xyzf[2] += 0xA0;
    pPk->pCurrent[2] = *(u128 *)xyzf;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq_dummy, lsm, clip_mat, pVertex + 12, 0x3F);
    pPk->pCurrent[3] = pStq[3];
    xyzf[2] += 0xA0;
    pPk->pCurrent[4] = *(u128 *)xyzf;
    pPk->pCurrent += 5;
    sceVif1PkCloseGifTag(pPk);
    HH_Vif1PacketBuffer_GifTag_Close();
    }
    return 0;
}
