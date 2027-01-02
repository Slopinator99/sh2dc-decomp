/* CFLAGS: -O2,p */
/* Blood02_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
/* Object_Draw (src/Effect2/hh_class_blood_02.c, beta debug symbols) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u128 *pCurrent;
} _anon0;

typedef struct {
    u8 Header[0x12];
    u8 Vertex_Kind;         /* 0x12 */
    u8 pad13[9];
    f32 RotY;               /* 0x1C */
    f32 Color[4] __attribute__((aligned(16)));  /* 0x20 */
    f32 ScaleX;             /* 0x30 */
    f32 x34;
    f32 ScaleZ;             /* 0x38 */
} HH_Object_Blood_02;

typedef struct {
    u128 *pVertex;          /* 0x00 */
    u128 *pStq;             /* 0x04 */
    u32 Count;              /* 0x08 */
    u32 Strip;              /* 0x0C */
} VertexEntry;

_anon0 *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(void *);
void sceVu0UnitMatrix(void *);
void sceVu0RotMatrixY(void *, void *, f32);
void sceVu0TransMatrix(void *, void *, void *);
void sceVu0MulMatrix(void *, void *, void *);
void effectGetWorldScreenMatrixA(void *);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open(void);
void HH_Vif1Packet_GeneralGifTag_TriangleFan_Open(void);
void sceVu0CopyVector(f32 *, void *);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(s32 *, f32 *, f32 (*)[4], f32 (*)[4], void *);
f32 HH_ClassWrapper_FogParameter_A_Get(void);
f32 HH_ClassWrapper_FogParameter_B_Get(void);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0ScaleVector(void *, void *, f32);
void sceVu0FTOI0Vector(void *, void *);
void sceVif1PkCloseGifTag(_anon0 *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
extern VertexEntry D_0039A2F0[];
extern f32 D_00399FD0;
extern f32 D_00399FD8;
extern f32 D_00399FE0;
extern f32 D_011F6598;
extern f32 D_0039A590;
extern f32 D_0039A598;

u32 Blood02_Object_Draw(HH_Object_Blood_02 *pThis, u8 *pElement) {
    _anon0 *pPk;
    VertexEntry *pEntry;
    u128 *pVertex;
    u128 *pStq;
    u32 num;
    u32 i;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    f32 Rgba[4];
    f32 stq[4];
    s32 xyzf[4];
    s32 rgba[4];

    pPk = HH_Vif1Packet_Current_Get();
    pEntry = &D_0039A2F0[pThis->Vertex_Kind];
    pVertex = pEntry->pVertex;
    pStq = pEntry->pStq;
    num = pEntry->Count;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    sceVu0UnitMatrix(lwm);
    lwm[0][0] *= pThis->ScaleX;
    lwm[2][2] *= pThis->ScaleZ;
    sceVu0RotMatrixY(lwm, lwm, pThis->RotY);
    sceVu0TransMatrix(lwm, lwm, pElement + 0x10);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    switch (pEntry->Strip) {
    case 4:
        HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open();
        break;
    case 5:
        HH_Vif1Packet_GeneralGifTag_TriangleFan_Open();
        break;
    }
    for (i = 0; i < num; i++) {
        sceVu0CopyVector(stq, &pStq[i]);
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(xyzf, stq, lsm, clip_mat, &pVertex[i]);
        if (i == 0) {
            f32 fog = D_00399FD0 * HH_ClassWrapper_FogParameter_A_Get();
            f32 x;
            x = fog + D_00399FD8 * (stq[2] * HH_ClassWrapper_FogParameter_B_Get());
            x *= D_00399FE0;
            sceVu0ScaleVector(Rgba, pThis->Color, HH_ClassWrapper_Float_Clamp(x, D_011F6598, D_0039A590) / D_0039A598);
            sceVu0FTOI0Vector(rgba, Rgba);
        }
        xyzf[2] += 0xA0;
        pPk->pCurrent[0] = *(u128 *)stq;
        pPk->pCurrent[1] = *(u128 *)rgba;
        pPk->pCurrent[2] = *(u128 *)xyzf;
        pPk->pCurrent += 3;
    }
    sceVif1PkCloseGifTag(pPk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
