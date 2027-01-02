/* CFLAGS: -O2,p */
/* FootMark_Draw: a name of ours, the original name is not known */
/* Object_Draw-style packet builder placed by address between HH_Class_Blood_03 and the blood_footmark_00 suffix */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u128 *pCurrent;
} _anon0;

typedef struct {
    u8 Header[0x16];
    u16 Stq_Kind;           /* 0x16 */
} HH_Object_FootMark;

typedef struct {
    u8 Header[0x10];
    f32 Position[4];        /* 0x10 */
    u8 pad20[0x10];
    f32 RotY;               /* 0x30 */
    f32 Alpha;              /* 0x34 */
    u32 Kind;               /* 0x38 */
} FootMarkElem;

typedef struct {
    u128 *pVertex;          /* 0x00 */
    u32 x04;
    u128 **pStqTable;       /* 0x08 */
    u32 Count;              /* 0x0C */
    u32 x10;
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
void sceVu0CopyVector(f32 *, void *);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(s32 *, f32 *, f32 (*)[4], f32 (*)[4], void *);
f32 HH_ClassWrapper_FogParameter_A_Get(void);
f32 HH_ClassWrapper_FogParameter_B_Get(void);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0ScaleVector(void *, void *, f32);
void sceVu0FTOI0Vector(void *, void *);
void sceVif1PkCloseGifTag(_anon0 *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
extern VertexEntry D_0039A960[];
extern f32 *D_0039A950;
extern f32 D_0039A758;
extern f32 D_0039A760;
extern f32 D_0039A768;

u32 FootMark_Draw(HH_Object_FootMark *pThis, FootMarkElem *pElement) {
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
    pEntry = &D_0039A960[pElement->Kind];
    pVertex = pEntry->pVertex;
    pStq = pEntry->pStqTable[pThis->Stq_Kind];
    num = pEntry->Count;
    {
        f32 *base = D_0039A950;
        sceVu0CopyVector(Rgba, base);
    }
    Rgba[3] *= pElement->Alpha;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    sceVu0UnitMatrix(lwm);
    sceVu0RotMatrixY(lwm, lwm, pElement->RotY);
    sceVu0TransMatrix(lwm, lwm, pElement->Position);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open();
    for (i = 0; i < num; i++) {
        sceVu0CopyVector(stq, &pStq[i]);
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(xyzf, stq, lsm, clip_mat, &pVertex[i]);
        if (i == 0) {
            f32 fog = D_0039A758 * HH_ClassWrapper_FogParameter_A_Get();
            f32 x;
            x = fog + D_0039A760 * (stq[2] * HH_ClassWrapper_FogParameter_B_Get());
            x *= D_0039A768;
            sceVu0ScaleVector(Rgba, Rgba, HH_ClassWrapper_Float_Clamp(x, 0.0f, 255.0f) / 255.0f);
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
