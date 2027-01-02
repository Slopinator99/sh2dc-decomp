/* CFLAGS: -O2,p */
/* Water30_ClearWaves: a name of ours, the original name is not known */
/* src/Effect2/hh_class_water_30.c from Grid_Work_Initialize to Object_Draw, in address order (beta debug symbols).
 * One file: Object_Draw's code depends on its real predecessors (float-argument order, $a0 kept across the asm helper). */
/* DATA: 0x0039C8A0 */
/* BSS: 0x011F6770 */
#include "types.h"
#include "sh_vu_inline2.h"

typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)

/* Grid_Work_Initialize */
extern void memset(int, int, int);

void Water30_ClearWaves(int p0) {
    memset(p0 + 0x6D0, 0, 0x500);
}

/* Object_Initialize */
s32 sceVu0CopyVector(void *, void *);
extern s8 *D_0039C7D0;

typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern V D_011F6750;
extern V D_011F6760;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x11];
    /* 0x11 */ s8 x11;
    s8 p12[0x2];
    /* 0x14 */ s32 x14;
    s8 p18[0xBB8];
    /* 0xBD0 */ s8 *xBD0;
    /* 0xBD4 */ s32 xBD4;
} Unk258800;
s32 func_00258830(Unk258800 *arg0) {
    V a;
    V b;

    arg0->x14 = 0;
    arg0->x11 = 0;
    a = D_011F6750;
    sceVu0CopyVector((s8 *)arg0 + 0x20, &a);
    b = D_011F6760;
    sceVu0CopyVector((s8 *)arg0 + 0x30, &b);
    arg0->xBD4 = 0;
    arg0->xBD0 = (s8 *)arg0 + 0x6D0;
    D_0039C7D0 = (s8 *)arg0 + 0x6D0;
    return 1;
}

void sceVu0SubVector();
s32 fptoui(f32);
f32 sceVu0InnerProduct(f32 *, f32 *);
void sceVu0ScaleVectorXYZ(f32 *, f32 *, f32);
void sceVu0Normalize();
extern f32 D_0039C830;

/* CurrentPosition_AreaIndex_Calculator */
void func_002588C0(void *pThis, f32 *Current_Position, s32 *x, s32 *z) {
    f32 local[4];

    sceVu0SubVector(local, (u8 *)pThis + 0x10, Current_Position);
    *x = fptoui(local[0] / 150.0f);
    *z = fptoui(local[2] / 150.0f);
}

/* Specular_Calculator */
static f32 func_00258960(f32 *view_dir, f32 *dir, f32 *n0) {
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
    if (d < D_0039C830) {
        r = 0.0f;
    } else {
        r = 1.0f - (1.0f - d) / (1.0f - D_0039C830);
    }
    return r * s;
}

/* SpecularRGBA_Calculator */
static void func_00258A90(int *out, float *base, float *spec, float ratio) {
    vuSpecularAdd(out, base, spec, ratio);
}

/* Object_Draw */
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
void effectGetWorldScreenMatrixA();
void HH_Vif1PacketBuffer_GifTag_Open();
void sceVif1PkCloseGifTag();
void sceVif1PkOpenGifTag(_anon0 *, u128);
void HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(u32 *, u32 *, u32, u32, u32);
void sceVu0AddVector();
void sceVu0OuterProduct();
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N();
f32 HH_ClassWrapper_SpotLight_ColorRatio_Calculator(f32 *, f32 *, f32 *, f32, f32);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0FTOI0Vector();
void sceVu0ClampVector(f32 *, f32 *, f32, f32);
void HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set();
void HH_Vif1PacketBuffer_GifTag_Close();
extern u64 D_0039C840[2];   /* _GifTag */
extern u64 D_0039C850[2];   /* _GifTag_Tri */
extern f32 D_0039C860[4];   /* Light_Base */
extern f32 D_0039C870[4];   /* Amb_Base */
extern f32 D_0039C880[4];   /* SpecularRgba */
extern f32 D_0039C890;      /* amb_alpha */
extern f32 D_0039C898;      /* light_alpha */

u32 func_00258AD0(void *pThis, f32 *pGrid_Y_Value, f32 *WorldLocation, u32 Grid_X_Max, u32 Grid_Z_Max) {
    u32 result = 0;
    u32 prim_type;
    u32 Clip_Mask;
    u32 vertex_num;
    f32 *pGrid_Y;
    u32 *pPk_End;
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
    f32 cos_theta;
    f32 far_z;
    f32 tex_s_w;
    f32 tex_t_w;
    u32 *pPk_Current;
    f32 ty;
    u32 k;

    pPk = HH_Vif1Packet_Current_Get();
    x_grid_max = Grid_X_Max;
    z_grid_max = Grid_Z_Max - 1;
    tex_s_w = 512.0f / (x_grid_max - 1);
    tex_t_w = 512.0f / z_grid_max;
    pPk_Current = NULL;
    pPk_End = NULL;
    pGrid_Y = pGrid_Y_Value;
    vertex_num = x_grid_max * 2;
    Clip_Mask = 0x3F;
    prim_type = 3;
    effectGetCameraDir(view_dir);
    HH_ClassWrapper_AmbientColor_Get(Ambient_Color);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, Light_Color, Parameter);
    sceVu0MulVector(Light_Color, Light_Color, D_0039C860);
    sceVu0MulVector(Ambient_Color, Ambient_Color, D_0039C870);
    Ambient_Color[3] = D_0039C890;
    Light_Color[3] = D_0039C898;
    far_z = Parameter[0];
    cos_theta = Parameter[2];
    sceVu0Normalize(dir, dir);
    sceVu0SubVector(pos, pos, WorldLocation);
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    sceVu0UnitMatrix(lwm);
    sceVu0TransMatrix(lwm, lwm, WorldLocation);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkCloseGifTag(pPk);
    z_index = 0;
    while (z_index < z_grid_max) {
        f32 Grid_Vertex0[4] = { 150.0f, 0.0f, ty = 150.0f * z_index, 1.0f };
        f32 Grid_Vertex1[4] = { 150.0f, 0.0f, 150.0f * (z_index + 1), 1.0f };
        f32 Grid_Vertex2[4] = { 150.0f, 0.0f, ty, 1.0f };
        f32 Rgba[4];
        s32 xyzf[4];
        s32 rgba[4];
        f32 vec0[4];
        f32 vec1[4];
        f32 n0[4];
        f32 specular_ratio;

        sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039C850);
        if (pPk_Current != NULL) {
            HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(pPk->pCurrent, pPk_Current, x_grid_max, 3, prim_type);
        }
        for (x_index = 0; x_index < x_grid_max; x_index++) {
            f32 now_s = tex_s_w * x_index / 512.0f;
            f32 stq0[4] = { now_s, tex_t_w * z_index / 512.0f, 0.0f, 0.0f };
            f32 stq1[4] = { now_s, tex_t_w * (z_index + 1) / 512.0f, 0.0f, 0.0f };
            Grid_Vertex0[0] = Grid_Vertex1[0] = 150.0f * x_index;
            Grid_Vertex2[0] = 150.0f * (k = (x_index + 1) % x_grid_max);
            Grid_Vertex0[1] = pGrid_Y_Value[x_index + x_grid_max * z_index];
            Grid_Vertex1[1] = pGrid_Y_Value[x_index + x_grid_max * (z_index + 1)];
            Grid_Vertex2[1] = pGrid_Y_Value[k + x_grid_max * z_index];
            sceVu0SubVector(vec0, Grid_Vertex2, Grid_Vertex0);
            sceVu0SubVector(vec1, Grid_Vertex1, Grid_Vertex0);
            sceVu0Normalize(vec0, vec0);
            sceVu0Normalize(vec1, vec1);
            vec0[3] = 1.0f;
            vec1[3] = 1.0f;
            sceVu0OuterProduct(n0, vec0, vec1);
            specular_ratio = func_00258960(view_dir, dir, n0);
            if (z_index == 0) {
                f32 color_scale;
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, Clip_Mask);
                color_scale = HH_ClassWrapper_Float_Clamp(HH_ClassWrapper_SpotLight_ColorRatio_Calculator(pos, dir, Grid_Vertex0, far_z, cos_theta), 0.0f, 1.0f);
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                        func_00258A90(rgba, Rgba, D_0039C880, specular_ratio);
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
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq1, lsm, clip_mat, Grid_Vertex1, Clip_Mask);
                color_scale = HH_ClassWrapper_Float_Clamp(HH_ClassWrapper_SpotLight_ColorRatio_Calculator(pos, dir, Grid_Vertex1, far_z, cos_theta), 0.0f, 1.0f);
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                        func_00258A90(rgba, Rgba, D_0039C880, specular_ratio);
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
    sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039C840);
    HH_Vif1PacketBuffer_GifTag_Close();
    return result;
}
