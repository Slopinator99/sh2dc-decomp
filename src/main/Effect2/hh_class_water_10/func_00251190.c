/* CFLAGS: -O2,p */
/* Water10_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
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
void effectGetCameraDir();
void HH_ClassWrapper_AmbientColor_Get();
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get();
void sceVu0MulVector();
void sceVu0Normalize();
void sceVu0SubVector();
void HH_ClassWrapper_WorldScreenMatrix_Get();
void sceVu0UnitMatrix();
void sceVu0TransMatrix();
void sceVu0MulMatrix();
void effectGetWorldScreenMatrixB();
void HH_Vif1PacketBuffer_GifTag_Open();
void sceVif1PkCloseGifTag();
void sceVif1PkOpenGifTag(_anon0 *, u128);
void HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(u32 *, u32 *, u32, u32, u32);
void sceVu0AddVector();
void sceVu0OuterProduct();
f32 HH_ClassWrapper_SpecularRatio0_Calculator(f32 *, f32 *, f32 *, f32);
f32 fmodf(f32, f32);
f32 HH_MathWrapper_Cosf(f32);
f32 sceVu0InnerProduct(f32 *, f32 *);
extern u32 D_011F6670;      /* flag */
extern f32 D_0039BA10;      /* angle limit */
extern f32 D_0039BA20[4];   /* _n */
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N();
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0FTOI0Vector();
void sceVu0ScaleVectorXYZ(f32 *, f32 *, f32);
void sceVu0ClampVector(f32 *, f32 *, f32, f32);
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
        r = fmodf(a, 6.2831855f);
        if (r > 3.1415927f) {
            r -= 6.2831855f;
        }
    } else {
        r = fmodf(a, -6.2831855f);
        if (r < -3.1415927f) {
            r += 6.2831855f;
        }
    }
    return r;
}

u32 Water10_Object_Draw(HH_Object_Water_01 *pThis, f32 *pGrid_Y_Value, f32 *WorldLocation, u32 Grid_X_Max, u32 Grid_Z_Max) {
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
    effectGetCameraDir(view_dir);
    HH_ClassWrapper_AmbientColor_Get(Ambient_Color);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, Light_Color, Parameter);
    sceVu0MulVector(Light_Color, Light_Color, D_0039B9C0);
    sceVu0MulVector(Ambient_Color, Ambient_Color, D_0039B9D0);
    Ambient_Color[3] = D_0039BA00;
    Light_Color[3] = D_0039BA08;
    sceVu0Normalize(dir, dir);
    if (D_011F6670 != 0) {
        f32 rev[4];
        sceVu0ScaleVectorXYZ(rev, D_0039BA20, 2.0f * sceVu0InnerProduct(D_0039BA20, dir));
        sceVu0SubVector(dir, dir, rev);
    } else {
        dir[0] = 0.7768225f;
        dir[1] = 0.2888876f;
        dir[2] = 0.559206f;
    }
    sceVu0ScaleVectorXYZ(dir, dir, -1.0f);
    sceVu0SubVector(pos, pos, WorldLocation);
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    sceVu0UnitMatrix(lwm);
    sceVu0TransMatrix(lwm, lwm, WorldLocation);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixB(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkCloseGifTag(pPk);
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

        sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039B9B0);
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
            sceVu0AddVector(stq0, stq0, pThis->ST_Defference);
            sceVu0AddVector(stq1, stq1, pThis->ST_Defference);
            sceVu0SubVector(vec0, Grid_Vertex2, Grid_Vertex0);
            sceVu0SubVector(vec1, Grid_Vertex1, Grid_Vertex0);
            sceVu0Normalize(vec0, vec0);
            sceVu0Normalize(vec1, vec1);
            vec0[3] = 1.0f;
            vec1[3] = 1.0f;
            sceVu0OuterProduct(n0, vec0, vec1);
            specular_ratio = HH_ClassWrapper_SpecularRatio0_Calculator(view_dir, dir, n0, cos_limit);
            if (z_index == 0) {
                f32 color_scale;
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, 0x3F);
                color_scale = HH_ClassWrapper_Float_Clamp(sceVu0InnerProduct(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    sceVu0FTOI0Vector(rgba, D_0039B9E0);
                } else {
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex0[1] != 0.0f) {
                        HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA(rgba, Rgba, D_0039B9F0, specular_ratio);
                    } else {
                        sceVu0FTOI0Vector(rgba, Rgba);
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
                color_scale = HH_ClassWrapper_Float_Clamp(sceVu0InnerProduct(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    sceVu0FTOI0Vector(rgba, D_0039B9E0);
                } else {
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex1[1] != 0.0f) {
                        HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA(rgba, Rgba, D_0039B9F0, specular_ratio);
                    } else {
                        sceVu0FTOI0Vector(rgba, Rgba);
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
        sceVif1PkCloseGifTag(pPk);
        z_index++;
    }
    HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set(pPk->pCurrent, x_grid_max, z_grid_max);
    sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039B9A0);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
