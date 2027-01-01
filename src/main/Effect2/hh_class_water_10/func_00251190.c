/* CFLAGS: -O2,p */
/* Object_Draw (src/Effect2/hh_class_water_10.c, beta debug symbols, exact) */
/* DATA: 0x0039BA30 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)

typedef struct {
    u32 *pCurrent;
    void *pBase;
    void *pDmaTag;
    u32 *pVifCode;
    u32 numlen;
    u64 *pGifTag;
    u32 pad12;
    u32 pad13;
} _anon0;

typedef struct {
    u8 Header[0x10];
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
} HH_Object_Water_01;

_anon0 *HH_Vif1Packet_Current_Get(void);
void func_0025B290();
void HH_ClassWrapper_AmbientColor_Get();
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get();
void func_002BDDD8();
void func_002BDC48();
void func_002BDDC0();
void HH_ClassWrapper_WorldScreenMatrix_Get();
void func_002BDEB0();
void func_002BDE08();
void func_002BDBB8();
void func_0025B180();
void HH_Vif1PacketBuffer_GifTag_Open();
void func_002BCCD0();
void func_002BCCB8(_anon0 *, u128);
void HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(u32 *, u32 *, u32, u32, u32);
void func_002BDDA8();
void func_002BDC00();
f32 HH_ClassWrapper_SpecularRatio0_Calculator(f32 *, f32 *, f32 *, f32);
f32 func_002A48A8(f32, f32);
f32 HH_MathWrapper_Cosf(f32);
f32 func_002BDC20(f32 *, f32 *);
extern u32 D_011F6670;      /* flag */
extern f32 D_0039BA10;      /* angle limit */
extern f32 D_0039BA20[4];   /* _n */
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N();
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void func_002BDE80();
void func_002BE720(f32 *, f32 *, f32);
void func_002BE198(f32 *, f32 *, f32, f32);
void HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA(s32 *, f32 *, f32 *, f32);
void HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set();
void HH_Vif1PacketBuffer_GifTag_Close();
extern u64 D_0039B9A0[2];   /* _GifTag */
extern u64 D_0039B9B0[2];   /* _GifTag_Tri */
extern f32 D_0039B9C0[4];   /* Light_Base */
extern f32 D_0039B9D0[4];   /* Amb_Base */
extern f32 D_0039B9E0[4];   /* Ambient_Color2 */
extern f32 D_0039B9F0[4];   /* SpecularRgba */
extern f32 D_0039BA00;      /* amb_alpha */
extern f32 D_0039BA08;      /* light_alpha */
extern f32 D_0039BA60;      /* sx */
extern f32 D_0039BA68;      /* ty */

static inline f32 Radian_Wrap(f32 a) {
    f32 r;
    if (a > 0.0f) {
        r = func_002A48A8(a, 6.2831855f);
        if (r > 3.1415927f) {
            r -= 6.2831855f;
        }
    } else {
        r = func_002A48A8(a, -6.2831855f);
        if (r < -3.1415927f) {
            r += 6.2831855f;
        }
    }
    return r;
}

u32 func_00251190(HH_Object_Water_01 *pThis, f32 *pGrid_Y_Value, f32 *WorldLocation, u32 Grid_X_Max, u32 Grid_Z_Max) {
    _anon0 *pPk;
    u32 x_grid_max;
    u32 z_grid_max;
    u32 x_index;
    u32 z_index;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    f32 Ambient_Color[4];
    f32 view_dir[4];
    f32 pos[4];
    f32 dir[4];
    f32 Light_Color[4];
    f32 Parameter[4];
    f32 cos_limit;
    u32 *pPk_Current;
    f32 ty;

    pPk = HH_Vif1Packet_Current_Get();
    x_grid_max = Grid_X_Max;
    z_grid_max = Grid_Z_Max - 1;
    pPk_Current = NULL;
    cos_limit = HH_MathWrapper_Cosf(Radian_Wrap(3.1415927f / 180.0f * D_0039BA10));
    func_0025B290(view_dir);
    HH_ClassWrapper_AmbientColor_Get(Ambient_Color);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, Light_Color, Parameter);
    func_002BDDD8(Light_Color, Light_Color, D_0039B9C0);
    func_002BDDD8(Ambient_Color, Ambient_Color, D_0039B9D0);
    Ambient_Color[3] = D_0039BA00;
    Light_Color[3] = D_0039BA08;
    func_002BDC48(dir, dir);
    if (D_011F6670 != 0) {
        f32 rev[4];
        func_002BE720(rev, D_0039BA20, 2.0f * func_002BDC20(D_0039BA20, dir));
        func_002BDDC0(dir, dir, rev);
    } else {
        dir[0] = 0.7768225f;
        dir[1] = 0.2888876f;
        dir[2] = 0.559206f;
    }
    func_002BE720(dir, dir, -1.0f);
    func_002BDDC0(pos, pos, WorldLocation);
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    func_002BDEB0(lwm);
    func_002BDE08(lwm, lwm, WorldLocation);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B180(clip_mat);
    func_002BDBB8(clip_mat, clip_mat, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    func_002BCCD0(pPk);
    z_index = 0;
    while (z_index < z_grid_max) {
        f32 Grid_Vertex0[4] = { 200.0f, 0.0f, ty = 200.0f * z_index, 1.0f };
        f32 Grid_Vertex1[4] = { 200.0f, 0.0f, 200.0f * (z_index + 1), 1.0f };
        f32 Grid_Vertex2[4] = { 200.0f, 0.0f, ty, 1.0f };
        f32 Rgba[4];
        s32 xyzf[4];
        s32 rgba[4];
        f32 vec0[4];
        f32 vec1[4];
        f32 n0[4];
        f32 specular_ratio;
        f32 stq0[4];
        f32 stq1[4];

        func_002BCCB8(pPk, *(u128 *)D_0039B9B0);
        if (pPk_Current != NULL) {
            HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(pPk->pCurrent, pPk_Current, x_grid_max, 3, 3);
        }
        for (x_index = 0; x_index < x_grid_max; x_index++) {
            u32 k;
            f32 base;
            Grid_Vertex0[0] = Grid_Vertex1[0] = 200.0f * x_index;
            Grid_Vertex2[0] = 200.0f * (k = (x_index + 1) % x_grid_max);
            Grid_Vertex0[1] = pGrid_Y_Value[x_index + x_grid_max * z_index];
            Grid_Vertex1[1] = pGrid_Y_Value[x_index + x_grid_max * (z_index + 1)];
            Grid_Vertex2[1] = pGrid_Y_Value[k + x_grid_max * z_index];
            base = 0.25f * (1.0f / (200.0f * D_0039BA68));
            stq0[0] = stq1[0] = 0.25f * (Grid_Vertex0[0] / (200.0f * D_0039BA60));
            stq0[1] = Grid_Vertex0[2] * base;
            stq1[1] = Grid_Vertex1[2] * base;
            func_002BDDA8(stq0, stq0, pThis->ST_Defference);
            func_002BDDA8(stq1, stq1, pThis->ST_Defference);
            func_002BDDC0(vec0, Grid_Vertex2, Grid_Vertex0);
            func_002BDDC0(vec1, Grid_Vertex1, Grid_Vertex0);
            func_002BDC48(vec0, vec0);
            func_002BDC48(vec1, vec1);
            vec0[3] = 1.0f;
            vec1[3] = 1.0f;
            func_002BDC00(n0, vec0, vec1);
            specular_ratio = HH_ClassWrapper_SpecularRatio0_Calculator(view_dir, dir, n0, cos_limit);
            if (z_index == 0) {
                f32 color_scale;
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, 0x3F);
                color_scale = HH_ClassWrapper_Float_Clamp(func_002BDC20(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    func_002BDE80(rgba, D_0039B9E0);
                } else {
                    func_002BE720(Rgba, Light_Color, color_scale);
                    func_002BDDA8(Rgba, Rgba, Ambient_Color);
                    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex0[1] != 0.0f) {
                        HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA(rgba, Rgba, D_0039B9F0, specular_ratio);
                    } else {
                        func_002BDE80(rgba, Rgba);
                    }
                }
                *(u128 *)pPk->pCurrent = *(u128 *)stq0;
                pPk->pCurrent += 4;
                *(u128 *)pPk->pCurrent = *(u128 *)rgba;
                pPk->pCurrent += 4;
                *(u128 *)pPk->pCurrent = *(u128 *)xyzf;
                pPk->pCurrent += 4;
            } else {
                pPk->pCurrent += 12;
            }
            {
                f32 color_scale;
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq1, lsm, clip_mat, Grid_Vertex1, 0x3F);
                color_scale = HH_ClassWrapper_Float_Clamp(func_002BDC20(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    func_002BDE80(rgba, D_0039B9E0);
                } else {
                    func_002BE720(Rgba, Light_Color, color_scale);
                    func_002BDDA8(Rgba, Rgba, Ambient_Color);
                    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex1[1] != 0.0f) {
                        HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA(rgba, Rgba, D_0039B9F0, specular_ratio);
                    } else {
                        func_002BDE80(rgba, Rgba);
                    }
                }
            }
            if (x_index == 0) {
                pPk_Current = pPk->pCurrent;
            }
            *(u128 *)pPk->pCurrent = *(u128 *)stq1;
            pPk->pCurrent += 4;
            *(u128 *)pPk->pCurrent = *(u128 *)rgba;
            pPk->pCurrent += 4;
            *(u128 *)pPk->pCurrent = *(u128 *)xyzf;
            pPk->pCurrent += 4;
        }
        func_002BCCD0(pPk);
        z_index++;
    }
    HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set(pPk->pCurrent, x_grid_max, z_grid_max);
    func_002BCCB8(pPk, *(u128 *)D_0039B9A0);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
