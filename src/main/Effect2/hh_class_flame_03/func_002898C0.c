/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef f32 Mat[4][4]; void func_002BDE38(f32 *, f32 *); void HH_ClassWrapper_WorldScreenMatrix_Get(Mat); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(Mat); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDE08(Mat, Mat, f32 *); void func_002BDBB8(Mat, Mat, Mat); void func_0025B150(Mat); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void func_002BDE80(s32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *, f32 *, Mat, Mat, f32 *, s32); void HH_Vif1PacketBuffer_GifTag_Close(void); typedef struct { u128 *cur; } Pk; void func_002BCCD0(Pk *); Pk *HH_Vif1Packet_Current_Get(void);
typedef struct { f32 pos[4]; f32 v[4]; f32 col[4]; f32 f30, sc, f38, f3C; s32 uv; s32 p44[3]; } P; typedef struct { s8 p[0x1C]; f32 f1C; f32 v[4]; P p30[1]; } O; typedef struct { u32 n; s8 p[0x5C]; } I; typedef struct { s8 p[0x10]; f32 pos[4]; s8 p20[0x18]; s32 kind; } El;
extern f32 D_003A8610[][4]; extern u128 *D_003A9650[]; extern I D_003A9750[]; void func_002896B0(P *, I *, f32, void *); void func_002BDDA8(f32 *, f32 *, f32 *);
u32 func_002898C0(O *o, El *el) {
    Pk *pk;
    f32 (*vt)[4];
    Mat lwm;
    Mat lsm;
    Mat _lsm;
    Mat clip;
    Mat _clip;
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
    func_0025B150(_clip);
    HH_Vif1PacketBuffer_GifTag_Open();
    for (i = 0; i < q->n; i++) {
        p = &o->p30[i];
        {
            I * h1 = q;
            func_002896B0(p, h1, o->f1C, pos);
        }
        func_002BDDA8(p->pos, p->pos, o->v);
        HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(lwm);
        func_002BDDF0(lwm[0], lwm[0], p->sc);
        func_002BDDF0(lwm[1], lwm[1], p->sc);
        func_002BDDF0(lwm[2], lwm[2], p->sc);
        func_002BDE08(lwm, lwm, el->pos);
        func_002BDE08(lwm, lwm, p->pos);
        { f32 * h22 = (f32 *)((s32)pos); func_002BDE08(lwm, lwm, h22); }
        func_002BDBB8(lsm, _lsm, lwm);
        func_002BDBB8(clip, _clip, lwm);
        st = D_003A9650[p->uv];
        func_002BDE80(rgba, p->col);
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
        func_002BCCD0(pk);
    }
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
