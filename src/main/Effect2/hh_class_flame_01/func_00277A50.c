/* CFLAGS: -O2,p */
/* Flame01_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
/* Object_Draw (src/Effect2/hh_class_flame_01.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_flame_01.h"
#include "sh2_types.h"
#include "Chacter_Draw/clani.h"

typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u128 *pCurrent;
} _anon0;

typedef struct {
    f32 Position[4];        /* 0x00 */
    char pad10[0x10];
    f32 Color[4];           /* 0x20 */
    f32 x30;
    f32 Scale;              /* 0x34 */
    f32 x38;
    f32 x3C;
    u32 Texture;            /* 0x40 */
    char pad44[0xC];
} Particle;

typedef struct {
    u32 Count;              /* 0x00 */
    char pad04[0x5C];
} ParticleCfg;

typedef struct {
    u8 Header[0x1C];
    f32 Scale;              /* 0x1C */
    u8 pad20[0x10];
    Particle Particles[1];  /* 0x30 */
} HH_Object_Flame;

_anon0 *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(void *);
void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(void *);
void sceVu0ScaleVector(void *, void *, f32);
void sceVu0TransMatrix(f32 (*d)[4], f32 (*s)[4], u8 *t);
void sceVu0MulMatrix(void *, void *, void *);
void effectGetWorldScreenMatrixA(void *);
void sceVu0FTOI0Vector(void *, void *);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(void *, void *, void *, void *, void *, s32);
void sceVif1PkCloseGifTag(_anon0 *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
void Flame01_Particle_Motion(HH_Object_Flame_01_Particle *p, Flame_Initialize_Parameter *c, void *o, f32 scale);
extern ParticleCfg D_003A5920[];
extern f32 D_003A47E0[];
extern u128 *D_003A5820[];

u32 Flame01_Object_Draw(HH_Object_Flame *pThis, ImpactQueue_Element *pElement) {
    _anon0 *pPk;
    f32 *pVertex;
    u128 *pStq;
    u32 i;
    Particle *p;
    ParticleCfg *pCfg;
    f32 lwm[4][4];
    f32 lsm_p[4][4];
    f32 lsm[4][4];
    f32 clip_p[4][4];
    f32 clip_mat[4][4];
    s32 xyzf[4];
    s32 rgba[4];
    f32 offset[4];
    f32 stq_dummy[4];

    pCfg = &D_003A5920[pElement->Option.Int_Value[0]];
    pPk = HH_Vif1Packet_Current_Get();
    pVertex = D_003A47E0;
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    effectGetWorldScreenMatrixA(clip_mat);
    HH_Vif1PacketBuffer_GifTag_Open();
    for (i = 0; i < pCfg->Count; i++) {
        p = &pThis->Particles[i];
        Flame01_Particle_Motion((HH_Object_Flame_01_Particle *)p, (Flame_Initialize_Parameter *)pCfg, offset, pThis->Scale);
        HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
        sceVu0ScaleVector(lwm[0], lwm[0], p->Scale);
        sceVu0ScaleVector(lwm[1], lwm[1], p->Scale);
        sceVu0ScaleVector(lwm[2], lwm[2], p->Scale);
        sceVu0TransMatrix(lwm, lwm, (u8 *)pElement + 0x10);
        sceVu0TransMatrix(lwm, lwm, (u8 *)p);
        sceVu0TransMatrix(lwm, lwm, (u8 *)offset);
        sceVu0MulMatrix(lsm_p, lsm, lwm);
        sceVu0MulMatrix(clip_p, clip_mat, lwm);
        pStq = D_003A5820[p->Texture];
        sceVu0FTOI0Vector(rgba, p->Color);
        HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
        pPk->pCurrent[0] = *(u128 *)rgba;
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq_dummy, lsm_p, clip_p, pVertex, 0x3F);
        pPk->pCurrent[1] = pStq[0];
        xyzf[2] += 0x320;
        pPk->pCurrent[2] = *(u128 *)xyzf;
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq_dummy, lsm_p, clip_p, pVertex + 12, 0x3F);
        pPk->pCurrent[3] = pStq[3];
        xyzf[2] += 0x320;
        pPk->pCurrent[4] = *(u128 *)xyzf;
        pPk->pCurrent += 5;
        sceVif1PkCloseGifTag(pPk);
    }
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
