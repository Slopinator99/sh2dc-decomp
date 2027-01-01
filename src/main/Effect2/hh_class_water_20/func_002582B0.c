/* CFLAGS: -O2,p */
/* Object_Draw (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
/* DATA: 0x0039C780 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u128 *pCurrent;
} _anon0;

typedef struct {
    u8 Header[0x10];
    u32 Step;
    u32 Vertex_Kind;
    f32 Timer;
    f32 Verocity_0[4] __attribute__((aligned(16)));
    f32 Scale;
    f32 Alpha;
    u32 Motion_Step;
} HH_Object_Water_20;

_anon0 *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(void *);
void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(void *);
void func_002BDDF0(void *, void *, f32);
void func_002BDE08(void *, void *, void *);
void func_002BDBB8(void *, void *, void *);
void func_0025B150(void *);
void func_0025B290(void *);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(void *, void *, void *, void *);
s32 func_0025B420(void);
f32 HH_ClassWrapper_SpotLight_ColorRatio_Calculator(void *, void *, void *, f32, f32);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void func_002BDE38(void *, void *);
void func_002BE198(f32 *, f32 *, f32, f32);
void func_002BDE80(void *, void *);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(void *, void *, void *, void *, void *, s32);
void func_002BCCD0(_anon0 *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
extern f32 *D_0039C720;
extern u128 *D_0039C710[];
extern f32 D_0039C790;

u32 func_002582B0(HH_Object_Water_20 *pThis, u8 *pElement, f32 *Current_Position) {
    _anon0 *pPk;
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
    func_002BDDF0(lwm[0], lwm[0], pThis->Scale);
    func_002BDDF0(lwm[1], lwm[1], pThis->Scale);
    func_002BDDF0(lwm[2], lwm[2], pThis->Scale);
    func_002BDE08(lwm, lwm, pElement + 0x10);
    func_002BDE08(lwm, lwm, Current_Position);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip_mat);
    func_002BDBB8(clip_mat, clip_mat, lwm);
    {
    f32 Base_Rgba[4] = { 240.0f, 255.0f, 230.0f, pThis->Alpha };
    f32 Rgba[4];
    f32 view_dir[4];
    f32 pos[4];
    f32 dir[4];
    f32 light_color[4];
    f32 parameter[4];
    f32 color_scale = 0.0f;
    func_0025B290(view_dir);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, light_color, parameter);
    if (func_0025B420()) {
        color_scale = HH_ClassWrapper_SpotLight_ColorRatio_Calculator(pos, dir, lwm[3], parameter[0], parameter[2]);
        color_scale = HH_ClassWrapper_Float_Clamp(color_scale, 0.0f, 1.0f);
    }
    func_002BDE38(Rgba, Base_Rgba);
    Rgba[3] *= color_scale;
    Rgba[3] += D_0039C790;
    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
    func_002BDE80(rgba, Rgba);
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
    func_002BCCD0(pPk);
    HH_Vif1PacketBuffer_GifTag_Close();
    }
    return 0;
}
