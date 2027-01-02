/* CFLAGS: -O2,p */
/* Blood01_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
/* Object_Draw (src/Effect2/hh_class_blood_01.c, beta debug symbols) */
#include "types.h"
#include "Effect2/hh_class_blood_01.h"


typedef int u128 __attribute__((mode(TI)));
typedef struct {
    u128 *pCurrent;
} _anon0;
typedef struct {
    f32 *pVertex;
    u32 pad[3];
} VertexEntry;

_anon0 *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(void *);
void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(void *);
void sceVu0ScaleVector(void *, void *, f32);
void sceVu0TransMatrix(void *, void *, void *);
void sceVu0MulMatrix(void *, void *, void *);
void effectGetWorldScreenMatrixA(void *);
void sceVu0CopyVector(void *, void *);
void sceVu0FTOI0Vector(void *, void *);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(void *, void *, void *, void *, void *, s32);
f32 HH_ClassWrapper_FogParameter_A_Get(void);
f32 HH_ClassWrapper_FogParameter_B_Get(void);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVif1PkCloseGifTag(_anon0 *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
extern VertexEntry D_00399EB0[];
extern u128 *D_00399EC0[];
extern f32 *D_00399F70;
extern f32 D_00399C18;
extern f32 D_00399C20;
extern f32 D_00399C28;

u32 Blood01_Object_Draw(HH_Object_Blood_01 *pThis, u8 *pElement, f32 *Current_Position) {
    _anon0 *pPk;
    f32 *pVertex;
    u128 *pStq;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    s32 xyzf[4];
    s32 rgba[4];
    f32 stq_dummy[4];
    f32 Rgba[4];

    pPk = HH_Vif1Packet_Current_Get();
    pVertex = D_00399EB0[pThis->Vertex_Kind].pVertex;
    pStq = D_00399EC0[*(u32 *)(pElement + 0x3C)];
    {
        f32 *base = D_00399F70;
        sceVu0CopyVector(Rgba, base);
    }
    Rgba[3] = pThis->Alpha;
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
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq_dummy, lsm, clip_mat, pVertex, 0x3F);
    {
        f32 fog = D_00399C18 * HH_ClassWrapper_FogParameter_A_Get();
        f32 x;
        x = fog + D_00399C20 * (stq_dummy[2] * HH_ClassWrapper_FogParameter_B_Get());
        x *= D_00399C28;
        sceVu0ScaleVector(Rgba, Rgba, HH_ClassWrapper_Float_Clamp(x, 0.0f, 255.0f) / 255.0f);
    }
    sceVu0FTOI0Vector(rgba, Rgba);
    pPk->pCurrent[0] = *(u128 *)rgba;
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
    return 0;
}
