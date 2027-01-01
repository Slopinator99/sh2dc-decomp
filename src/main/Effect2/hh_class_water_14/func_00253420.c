/* CFLAGS: -O2,p */
/* src/Effect2/hh_class_water_14.c from Grid_Work_Initialize to Object_Draw, in address order (beta debug symbols; the name
 * map files this Object_Draw by guess, the helpers it calls sit right before it). Same source as hh_class_water_11:
 * Object_Draw only matches compiled after the functions before it (docs/progress.md, "Object_Draw siblings"). */
/* DATA: 0x0039BD90 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)

/* Grid_Work_Initialize */
extern void func_00298670(int, int, int);

void func_00253420(int p0) {
    func_00298670(p0 + 0x6C0, 0, 0x7B4);
}

/* Object_Initialize */
typedef struct { __int128 v; } Q16;
extern Q16 D_011F66B0;
extern char *D_0039BCB0;
void func_002BDE38();

int func_00253450(char *a0) {
    Q16 loc;

    *(int *)(a0 + 0x14) = 0;
    *(char *)(a0 + 0x11) = 0;
    loc = D_011F66B0;
    func_002BDE38(a0 + 0x20, &loc);
    *(int *)(a0 + 0xE78) = 0;
    *(char **)(a0 + 0xE74) = a0 + 0x6C0;
    D_0039BCB0 = a0 + 0x6C0;
    return 1;
}

/* CurrentPosition_AreaIndex_Calculator */
void func_002BDDC0();
s32 func_002C1CF0(f32);

void func_002534C0(void *pThis, f32 *Current_Position, s32 *x, s32 *z) {
    f32 local[4];

    func_002BDDC0(local, (u8 *)pThis + 0x10, Current_Position);
    *x = func_002C1CF0(local[0] / 100.0f);
    *z = func_002C1CF0(local[2] / 100.0f);
}

/* Specular_Calculator */
f32 func_002BDC20(f32 *, f32 *);
void func_002BE720(f32 *, f32 *, f32);
void func_002BDC48();
extern f32 D_0039BD10;

f32 func_00253560(f32 *view_dir, f32 *dir, f32 *n0) {
    f32 refl[4];
    f32 tmp[4];
    f32 d;
    f32 r;
    f32 s = 1.0f;

    d = func_002BDC20(dir, n0);
    if (d < 0.0f) {
        d = -d;
    }
    func_002BE720(tmp, n0, 2.0f * d);
    func_002BDDC0(refl, tmp, dir);
    func_002BDC48(refl, refl);
    d = func_002BDC20(refl, view_dir);
    if (d < 0.0f) {
        d = -d;
    }
    if (d < D_0039BD10) {
        r = 0.0f;
    } else {
        r = 1.0f - (1.0f - d) / (1.0f - D_0039BD10);
    }
    return r * s;
}

/* SpecularRGBA_Calculator */
asm void func_00253690(s32 *a, f32 *b, f32 *c, f32 d) {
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
f32 func_00253560(f32 *, f32 *, f32 *);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N();
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void func_002BDE80();
void func_002BE198(f32 *, f32 *, f32, f32);
void HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set();
void HH_Vif1PacketBuffer_GifTag_Close();
extern u64 D_0039BD20[2];   /* _GifTag */
extern u64 D_0039BD30[2];   /* _GifTag_Tri */
extern f32 D_0039BD40[4];   /* Light_Base */
extern f32 D_0039BD50[4];   /* Amb_Base */
extern f32 D_0039BD60[4];   /* Ambient_Color2 */
extern f32 D_0039BD70[4];   /* SpecularRgba */
extern f32 D_0039BD80;      /* amb_alpha */
extern f32 D_0039BD88;      /* light_alpha */
extern f32 D_0039BDC0;      /* sx */
extern f32 D_0039BDC8;      /* ty */

u32 func_002536D0(HH_Object_Water_01 *pThis, f32 *pGrid_Y_Value, f32 *WorldLocation, u32 Grid_X_Max, u32 Grid_Z_Max) {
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
    func_0025B290(view_dir);
    HH_ClassWrapper_AmbientColor_Get(Ambient_Color);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, Light_Color, Parameter);
    func_002BDE38(Light_Color, D_0039BD40);
    func_002BDDD8(Ambient_Color, Ambient_Color, D_0039BD50);
    Ambient_Color[3] = D_0039BD80;
    Light_Color[3] = D_0039BD88;
    func_002BDC48(dir, dir);
    dir[0] = 0.7768225f;
    dir[1] = 0.2888876f;
    dir[2] = 0.559206f;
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

        func_002BCCB8(pPk, *(u128 *)D_0039BD30);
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
            base = 0.25f * (1.0f / (100.0f * D_0039BDC8));
            stq0[0] = stq1[0] = 0.25f * (Grid_Vertex0[0] / (100.0f * D_0039BDC0));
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
            specular_ratio = func_00253560(view_dir, dir, n0);
            if (z_index == 0) {
                f32 color_scale;
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, 0x3F);
                color_scale = HH_ClassWrapper_Float_Clamp(func_002BDC20(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    func_002BDE80(rgba, D_0039BD60);
                } else {
                    func_002BE720(Rgba, Light_Color, color_scale);
                    func_002BDDA8(Rgba, Rgba, Ambient_Color);
                    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex0[1] != 0.0f) {
                        func_00253690(rgba, Rgba, D_0039BD70, specular_ratio);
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
                    func_002BDE80(rgba, D_0039BD60);
                } else {
                    func_002BE720(Rgba, Light_Color, color_scale);
                    func_002BDDA8(Rgba, Rgba, Ambient_Color);
                    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex1[1] != 0.0f) {
                        func_00253690(rgba, Rgba, D_0039BD70, specular_ratio);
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
    func_002BCCB8(pPk, *(u128 *)D_0039BD20);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
