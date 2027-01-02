/* CFLAGS: -O2,p */
/* Flame03_Draw: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
#include "Effect2/hh_effect_types.h"

typedef int u128 __attribute__((mode(TI)));
void sceVu0CopyVector(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(FloatArray44); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(FloatArray44); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0TransMatrix(FloatArray44, FloatArray44, f32 *); void sceVu0MulMatrix(FloatArray44, FloatArray44, FloatArray44); void effectGetWorldScreenMatrixA(FloatArray44); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void sceVu0FTOI0Vector(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, FloatArray44, FloatArray44, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void sceVif1PkCloseGifTag(Pk *); Pk *HH_Vif1Packet_Current_Get(void);
typedef struct { f32 pos[4]; f32 v[4]; f32 col[4]; f32 f30, sc, f38, f3C; s32 uv; s32 p44[3]; } P; typedef struct { s8 p[0x1C]; f32 f1C; f32 v[4]; P p30[1]; } O; typedef struct { u32 n; s8 p[0x5C]; } I; 
extern f32 D_003A8610[][4]; extern u128 *D_003A9650[]; extern I D_003A9750[]; void Flame03_MoveParticle(P *, I *, f32, void *); void sceVu0AddVector(f32 *, f32 *, f32 *);
u32 Flame03_Draw(O *o, ObjectElement *el) {
    Pk *pk;
    f32 (*vt)[4];
    FloatArray44 lwm;
    FloatArray44 lsm;
    FloatArray44 _lsm;
    FloatArray44 clip;
    FloatArray44 _clip;
    s32 xyzf[4];
    s32 rgba[4];
    I *q;

    u128 *st;
    f32 pos[4];
    f32 stq[4];
    u32 i;
    P *p;
    q = &D_003A9750[el->kind];
    pk = HH_Vif1Packet_Current_Get();
    vt = D_003A8610;
    HH_ClassWrapper_WorldScreenMatrix_Get(_lsm);
    effectGetWorldScreenMatrixA(_clip);
    HH_Vif1PacketBuffer_GifTag_Open();
    for (i = 0; i < q->n; i++) {
        p = &o->p30[i];
        {
            I * h1 = q;
            Flame03_MoveParticle(p, h1, o->f1C, pos);
        }
        sceVu0AddVector(p->pos, p->pos, o->v);
        HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
        sceVu0ScaleVector(lwm[0], lwm[0], p->sc);
        sceVu0ScaleVector(lwm[1], lwm[1], p->sc);
        sceVu0ScaleVector(lwm[2], lwm[2], p->sc);
        sceVu0TransMatrix(lwm, lwm, el->pos);
        sceVu0TransMatrix(lwm, lwm, p->pos);
        { f32 * h22 = (f32 *)((s32)pos); sceVu0TransMatrix(lwm, lwm, h22); }
        sceVu0MulMatrix(lsm, _lsm, lwm);
        sceVu0MulMatrix(clip, _clip, lwm);
        st = D_003A9650[p->uv];
        sceVu0FTOI0Vector(rgba, p->col);
        HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
        pk->cur[0] = *(u128 *)rgba;
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, vt[0], 0x3F);
        pk->cur[1] = st[0];
        xyzf[2] += 0x320;
        pk->cur[2] = *(u128 *)xyzf;
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq, lsm, clip, vt[3], 0x3F);
        pk->cur[3] = st[3];
        xyzf[2] += 0x320;
        pk->cur[4] = *(u128 *)xyzf;
        pk->cur += 5;
        sceVif1PkCloseGifTag(pk);
    }
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
