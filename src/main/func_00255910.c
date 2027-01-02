/* CFLAGS: -O2,p */
/* Water14_ClearWaves: a name of ours, the original name is not known */
/* Grid_Work_Initialize .. Object_Draw of one hh_class_water file (Object_Draw is filed under hh_class_water_14.c by
 * guess in the name map; the helpers have no name map entry), in address order. Same source as hh_class_water_11
 * apart from Object_Initialize: Object_Draw only matches compiled after the functions before it (docs/progress.md,
 * "Object_Draw siblings"). */
/* DATA: 0x0039C120 */
#include "types.h"
#include "Effect2/hh_class_water_01.h"
#include "Effect2/hh_class_water_14.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)

/* Grid_Work_Initialize */
extern void memset(int, int, int);

void Water14_ClearWaves(int p0) {
    memset(p0 + 0x6D0, 0, 0x9D8);
}

/* Object_Initialize */
void sceVu0CopyVector();
extern s8 *D_0039C040;
extern Vec4XyzwA D_011F66F0;
extern Vec4XyzwA D_011F6700;

s32 Water14_Object_Initialize(s8 *arg0) {
    Vec4XyzwA a;
    Vec4XyzwA b;

    *(s32 *)&((HH_Object_Water_14 *)arg0)->Timer = 0;
    ((HH_Object_Water_14 *)arg0)->Motion_Step = 0;
    a = D_011F66F0;
    sceVu0CopyVector(arg0 + 0x20, &a);
    b = D_011F6700;
    sceVu0CopyVector(arg0 + 0x30, &b);
    *(s32 *)&((HH_Object_Water_14 *)arg0)->Area_WavePostTime[0] = 0;
    ((s8 *)((HH_Object_Water_14 *)arg0)->pArea_Grid_Y_Value_Table[0]) = arg0 + 0x6D0;
    D_0039C040 = arg0 + 0x6D0;
    return 1;
}

/* CurrentPosition_AreaIndex_Calculator */
void sceVu0SubVector();
s32 fptoui(f32);

void Water14_CurrentPosition_AreaIndex_Calculator(void *pThis, f32 *Current_Position, s32 *x, s32 *z) {
    f32 local[4];

    sceVu0SubVector(local, (u8 *)pThis + 0x10, Current_Position);
    *x = fptoui(local[0] / 100.0f);
    *z = fptoui(local[2] / 100.0f);
}

/* Specular_Calculator */
f32 sceVu0InnerProduct(f32 *, f32 *);
void sceVu0ScaleVectorXYZ(f32 *, f32 *, f32);
void sceVu0Normalize();
extern f32 D_0039C0A0;

f32 Water14_Specular_Calculator(f32 *view_dir, f32 *dir, f32 *n0) {
    f32 refl[4];
    f32 tmp[4];
    f32 d;
    f32 r;
    f32 s = 1.0f;

    d = sceVu0InnerProduct(dir, n0);
    if (d < 0.0f) {
        d = -d;
    }
    sceVu0ScaleVectorXYZ(tmp, n0, 2.0f * d);
    sceVu0SubVector(refl, tmp, dir);
    sceVu0Normalize(refl, refl);
    d = sceVu0InnerProduct(refl, view_dir);
    if (d < 0.0f) {
        d = -d;
    }
    if (d < D_0039C0A0) {
        r = 0.0f;
    } else {
        r = 1.0f - (1.0f - d) / (1.0f - D_0039C0A0);
    }
    return r * s;
}

/* SpecularRGBA_Calculator */
asm void Water14_SpecularRGBA_Calculator(s32 *a, f32 *b, f32 *c, f32 d) {
    lui $v1, (0x437F0000 >> 16)
    mtc1 $v1, $f0
    lqc2 $vf30, 0x0($a1)
    lqc2 $vf31, 0x0($a2)
    mfc1 $t0, $f12
    mfc1 $t1, $f0
    qmtc2.ni $t0, $vf29
    ctc2.ni $t1, $vi21
    vmulx.xyzw $vf31, $vf31, $vf29x
    vadd.xyzw $vf31, $vf30, $vf31
    vmaxx.xyzw $vf31, $vf31, $vf0x
    vminii.xyzw $vf31, $vf31, $I
    vftoi0.xyzw $vf31, $vf31
    sqc2 $vf31, 0x0($a0)
    jr $ra
    nop
}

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


_anon0 *HH_Vif1Packet_Current_Get(void);
void effectGetCameraDir();
void HH_ClassWrapper_AmbientColor_Get();
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get();
void sceVu0MulVector();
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
f32 Water14_Specular_Calculator(f32 *, f32 *, f32 *);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N();
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0FTOI0Vector();
void sceVu0ClampVector(f32 *, f32 *, f32, f32);
void HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set();
void HH_Vif1PacketBuffer_GifTag_Close();
extern u64 D_0039C0B0[2];   /* _GifTag */
extern u64 D_0039C0C0[2];   /* _GifTag_Tri */
extern f32 D_0039C0D0[4];   /* Light_Base */
extern f32 D_0039C0E0[4];   /* Amb_Base */
extern f32 D_0039C0F0[4];   /* Ambient_Color2 */
extern f32 D_0039C100[4];   /* SpecularRgba */
extern f32 D_0039C110;      /* amb_alpha */
extern f32 D_0039C118;      /* light_alpha */
extern f32 D_0039C150;      /* sx */
extern f32 D_0039C158;      /* ty */

u32 Water14_Object_Draw(HH_Object_Water_01 *pThis, f32 *pGrid_Y_Value, f32 *WorldLocation, u32 Grid_X_Max, u32 Grid_Z_Max) {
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
    u32 *pPk_Current;
    f32 ty;

    pPk = HH_Vif1Packet_Current_Get();
    x_grid_max = Grid_X_Max;
    z_grid_max = Grid_Z_Max - 1;
    pPk_Current = NULL;
    effectGetCameraDir(view_dir);
    HH_ClassWrapper_AmbientColor_Get(Ambient_Color);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, Light_Color, Parameter);
    sceVu0CopyVector(Light_Color, D_0039C0D0);
    sceVu0MulVector(Ambient_Color, Ambient_Color, D_0039C0E0);
    Ambient_Color[3] = D_0039C110;
    Light_Color[3] = D_0039C118;
    sceVu0Normalize(dir, dir);
    dir[0] = 0.7768225f;
    dir[1] = 0.2888876f;
    dir[2] = 0.559206f;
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
        f32 Grid_Vertex0[4] = { 100.0f, 0.0f, ty = 100.0f * z_index, 1.0f };
        f32 Grid_Vertex1[4] = { 100.0f, 0.0f, 100.0f * (z_index + 1), 1.0f };
        f32 Grid_Vertex2[4] = { 100.0f, 0.0f, ty, 1.0f };
        f32 Rgba[4];
        s32 xyzf[4];
        s32 rgba[4];
        f32 vec0[4];
        f32 vec1[4];
        f32 n0[4];
        f32 specular_ratio;
        f32 stq0[4];
        f32 stq1[4];

        sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039C0C0);
        if (pPk_Current != NULL) {
            HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(pPk->pCurrent, pPk_Current, x_grid_max, 3, 3);
        }
        for (x_index = 0; x_index < x_grid_max; x_index++) {
            u32 k;
            f32 base;
            Grid_Vertex0[0] = Grid_Vertex1[0] = 100.0f * x_index;
            Grid_Vertex2[0] = 100.0f * (k = (x_index + 1) % x_grid_max);
            Grid_Vertex0[1] = pGrid_Y_Value[x_index + x_grid_max * z_index];
            Grid_Vertex1[1] = pGrid_Y_Value[x_index + x_grid_max * (z_index + 1)];
            Grid_Vertex2[1] = pGrid_Y_Value[k + x_grid_max * z_index];
            base = 0.25f * (1.0f / (100.0f * D_0039C158));
            stq0[0] = stq1[0] = 0.25f * (Grid_Vertex0[0] / (100.0f * D_0039C150));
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
            specular_ratio = Water14_Specular_Calculator(view_dir, dir, n0);
            if (z_index == 0) {
                f32 color_scale;
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, 0x3F);
                color_scale = HH_ClassWrapper_Float_Clamp(sceVu0InnerProduct(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    sceVu0FTOI0Vector(rgba, D_0039C0F0);
                } else {
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex0[1] != 0.0f) {
                        Water14_SpecularRGBA_Calculator(rgba, Rgba, D_0039C100, specular_ratio);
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
                    sceVu0FTOI0Vector(rgba, D_0039C0F0);
                } else {
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex1[1] != 0.0f) {
                        Water14_SpecularRGBA_Calculator(rgba, Rgba, D_0039C100, specular_ratio);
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
    sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039C0B0);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
