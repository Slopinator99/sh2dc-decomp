/* CFLAGS: -O2,p */
/* Blood00_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
/* Object_Draw (src/Effect2/hh_class_blood_00.c, beta debug symbols) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u128 *pCurrent;
} _anon0;

typedef struct {
    u8 Header[0x12];
    u8 Vertex_Kind;         /* 0x12 */
    u8 pad13[0xD];
    f32 Color[4] __attribute__((aligned(16)));  /* 0x20 */
    f32 ScaleX;             /* 0x30 */
    f32 x34;
    f32 ScaleZ;             /* 0x38 */
} HH_Object_Blood_00;

_anon0 *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(void *);
void sceVu0UnitMatrix(void *);
void sceVu0TransMatrix(void *, void *, void *);
void sceVu0MulMatrix(void *, void *, void *);
void effectGetWorldScreenMatrixA(void *);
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
extern u128 *D_00399920[];
extern u128 D_00399940[];
extern f32 D_003997C8;
extern f32 D_003997D0;
extern f32 D_003997D8;

u32 Blood00_Object_Draw(HH_Object_Blood_00 *pThis, u8 *pElement) {
    _anon0 *pPk;
    u128 *pVertex;
    u128 *pStq;
    u32 i;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    f32 Rgba[4];
    s32 rgba[4];
    f32 stq[4];
    s32 xyzf[4];

    pPk = HH_Vif1Packet_Current_Get();
    pVertex = D_00399920[pThis->Vertex_Kind];
    pStq = D_00399940;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    sceVu0UnitMatrix(lwm);
    lwm[0][0] *= pThis->ScaleX;
    lwm[2][2] *= pThis->ScaleZ;
    sceVu0TransMatrix(lwm, lwm, pElement + 0x10);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open();
    for (i = 0; i < 4; i++) {
        sceVu0CopyVector(stq, &pStq[i]);
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(xyzf, stq, lsm, clip_mat, &pVertex[i]);
        if (i == 0) {
            f32 fog = D_003997C8 * HH_ClassWrapper_FogParameter_A_Get();
            f32 x;
            x = fog + D_003997D0 * (stq[2] * HH_ClassWrapper_FogParameter_B_Get());
            x *= D_003997D8;
            sceVu0ScaleVector(Rgba, pThis->Color, HH_ClassWrapper_Float_Clamp(x, 0.0f, 255.0f) / 255.0f);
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
