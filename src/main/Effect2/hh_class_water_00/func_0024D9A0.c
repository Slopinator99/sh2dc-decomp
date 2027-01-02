/* CFLAGS: -O2,p */
/* src/Effect2/hh_class_water_00.c from Free_WaveElement_Search to Object_Draw, in address order (beta debug symbols).
 * One file: Object_Draw's float-argument load order only comes out right after its real predecessors. */
/* DATA: 0x0039B200 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)

/* Free_WaveElement_Search, Oldest_WaveElement_Search, WaveElement_Addition */
static char *Free_WaveElement_Search(char *a0) {
    char *r = 0;
    unsigned i;

    for (i = 0; i < 4; i++) {
        char *p = a0 + i * 84;
        char *q = p + 0x1C;
        if (*(int *)(p + 0x1C) == 0) {
            r = q;
            break;
        }
    }
    return r;
}

static char *Oldest_WaveElement_Search(char *a0) {
    char *r = 0;
    float m = 0.0f;
    float g;
    unsigned i;

    i = 0;
    while (i < 4) {
        char *p = a0 + i * 84;
        char *q = p + 0x1C;
        if (*(int *)(p + 0x1C) != 0 && m < (g = *(float *)(q + 0x44))) {
            m = g;
            r = q;
        }
        i++;
        asm { nop }
    }
    return r;
}

static int Water00_WaveElement_Addition(char *a0, int *src) {
    int *dst;
    int t;
    int n;

    dst = (int *)Free_WaveElement_Search(a0);
    if (dst == 0) {
        dst = (int *)Oldest_WaveElement_Search(a0);
    }
    n = 21;
    do {
        t = *src;
        src++;
        n--;
        *dst = t;
        dst++;
    } while (n > 0);
    return 1;
}

/* Grid_Work_Initialize */
extern void memset(int, int, int);

void Water00_Grid_Work_Initialize(int p0) {
    memset(p0 + 0x16C, 0, 0x4800);
}

/* Object_Initialize */
typedef struct {
    int type;
    char pad4[0x30];
    int a;
    int b;
    float c;
    float d;
    float pad44;
    float e;
    float f;
    float g;
} WaveParam;

int Water00_Object_Initialize(char *obj) {
    WaveParam w0;
    WaveParam w1;
    WaveParam w2;

    *(int *)(obj + 0x14) = 0;
    *(char *)(obj + 0x11) = 0;
    w0.type = 1;
    w0.a = 0x18;
    w0.b = 0x18;
    w0.c = 1800.0f;
    w0.d = 15.0f;
    w0.e = 50.0f;
    w0.f = 9.42477798461914f;
    w0.g = 400.0f;
    Water00_WaveElement_Addition(obj, &w0.type);
    w1.type = 1;
    w1.a = 0x26;
    w1.b = 0x26;
    w1.c = 1200.0f;
    w1.d = 12.0f;
    w1.e = 40.0f;
    w1.f = 10.681414604187012f;
    w1.g = 500.0f;
    Water00_WaveElement_Addition(obj, &w1.type);
    w2.type = 1;
    w2.a = 0xA;
    w2.b = 0x26;
    w2.c = 1500.0f;
    w2.d = 12.0f;
    w2.e = 50.0f;
    w2.f = 15.707962989807129f;
    w2.g = 300.0f;
    Water00_WaveElement_Addition(obj, &w2.type);
    return 1;
}

/* Object_Motion_00 */
typedef struct {
    char pad0[0x18];
    unsigned int cur;          /* 0x18 */
    char pad1C[0x150];
    float grid[2][48 * 48];    /* 0x16C */
} RippleObj;
extern float D_0039B180;
extern float D_0039B188;

int Water00_Object_Motion_00(RippleObj *o) {
    float *c = o->grid[o->cur];
    float *p = o->grid[o->cur ^ 1];
    unsigned int x;
    unsigned int y;
    float v;

    for (y = 1; y < 47; y++) {
        for (x = 1; x < 47; x++) {
            v = c[y * 48 + x - 1] + c[y * 48 + x + 1];
            v = (v + c[(y - 1) * 48 + x] + c[(y + 1) * 48 + x]) / D_0039B180 - p[y * 48 + x];
            v -= v / D_0039B188;
            p[y * 48 + x] = v;
        }
    }
    return 0;
}

void sceVu0SubVector();
f32 sceVu0InnerProduct(f32 *, f32 *);
void sceVu0ScaleVectorXYZ(f32 *, f32 *, f32);
void sceVu0Normalize();

/* Specular_Calculator */
f32 Water00_Specular_Calculator(f32 *view_dir, f32 *dir, f32 *n0) {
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
    if (d < 0.939692f) {
        r = 0.0f;
    } else {
        r = 1.0f - (1.0f - d) / (1.0f - 0.939692f);
    }
    return r * s;
}

/* SpecularRGBA_Calculator */
asm void Water00_SpecularRGBA_Calculator(s32 *a, f32 *b, f32 *c, f32 d) {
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

typedef struct {
    u8 Header[0x10];
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    u32 Grid_Index;
    u8 pad1C[0x150];
    f32 Grid_Y[2][48 * 48];
} HH_Object_Water_00;

typedef struct { u8 pad[0x10]; f32 Location[4]; } _anon1;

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
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N();
f32 HH_ClassWrapper_SpotLight_ColorRatio_Calculator(f32 *, f32 *, f32 *, f32, f32);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0FTOI0Vector();
void sceVu0ClampVector(f32 *, f32 *, f32, f32);
void HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set();
void HH_Vif1PacketBuffer_GifTag_Close();
extern u64 D_0039B190[2];   /* _GifTag */
extern u64 D_0039B1A0[2];   /* _GifTag_Tri */
extern f32 D_0039B1B0[4];   /* Light_Base */
extern f32 D_0039B1C0[4];   /* Amb_Base */
extern f32 D_0039B1D0[4];   /* Ambient_Color2 */
extern f32 D_0039B1E0[4];   /* SpecularRgba */
extern f32 D_0039B1F0;      /* amb_alpha */
extern f32 D_0039B1F8;      /* light_alpha */

u32 Water00_Object_Draw(HH_Object_Water_00 *pThis, _anon1 *pObj) {
    u32 result = 0;
    _anon0 *pPk;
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
    f32 *pGrid_Y_Value;
    u32 *pPk_Current;
    f32 ty;

    pPk = HH_Vif1Packet_Current_Get();
    pGrid_Y_Value = pThis->Grid_Y[pThis->Grid_Index ^ 1];
    pPk_Current = NULL;
    effectGetCameraDir(view_dir);
    HH_ClassWrapper_AmbientColor_Get(Ambient_Color);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, Light_Color, Parameter);
    sceVu0MulVector(Light_Color, Light_Color, D_0039B1B0);
    sceVu0MulVector(Ambient_Color, Ambient_Color, D_0039B1C0);
    Ambient_Color[3] = D_0039B1F0;
    Light_Color[3] = D_0039B1F8;
    far_z = Parameter[0];
    cos_theta = Parameter[2];
    sceVu0Normalize(dir, dir);
    sceVu0SubVector(pos, pos, pObj->Location);
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    sceVu0UnitMatrix(lwm);
    sceVu0TransMatrix(lwm, lwm, pObj->Location);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixB(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkCloseGifTag(pPk);
    z_index = 0;
    while (z_index < 47) {
        f32 Grid_Vertex0[4] = { 500.0f, 0.0f, ty = 500.0f * z_index, 1.0f };
        f32 Grid_Vertex1[4] = { 500.0f, 0.0f, 500.0f * (z_index + 1), 1.0f };
        f32 Grid_Vertex2[4] = { 500.0f, 0.0f, ty, 1.0f };
        f32 Rgba[4];
        s32 xyzf[4];
        s32 rgba[4];
        f32 vec0[4];
        f32 vec1[4];
        f32 n0[4];
        f32 specular_ratio;
        f32 stq0[4];
        f32 stq1[4];

        sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039B1A0);
        if (pPk_Current != NULL) {
            HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(pPk->pCurrent, pPk_Current, 48, 3, 3);
        }
        for (x_index = 0; x_index < 48; x_index++) {
            Grid_Vertex0[0] = Grid_Vertex1[0] = 500.0f * x_index;
            Grid_Vertex2[0] = 500.0f * ((x_index + 1) % 48);
            Grid_Vertex0[1] = pGrid_Y_Value[x_index + 48 * z_index];
            Grid_Vertex1[1] = pGrid_Y_Value[x_index + 48 * (z_index + 1)];
            Grid_Vertex2[1] = pGrid_Y_Value[(x_index + 1) % 48 + 48 * z_index];
            stq0[0] = stq1[0] = Grid_Vertex0[0] / 12000.0f;
            stq0[1] = Grid_Vertex0[2] / 11750.0f;
            stq1[1] = Grid_Vertex1[2] / 11750.0f;
            sceVu0SubVector(vec0, Grid_Vertex2, Grid_Vertex0);
            sceVu0SubVector(vec1, Grid_Vertex1, Grid_Vertex0);
            sceVu0Normalize(vec0, vec0);
            sceVu0Normalize(vec1, vec1);
            vec0[3] = 1.0f;
            vec1[3] = 1.0f;
            sceVu0OuterProduct(n0, vec0, vec1);
            specular_ratio = Water00_Specular_Calculator(view_dir, dir, n0);
            if (z_index == 0) {
                f32 color_scale;
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, 0x3F);
                color_scale = HH_ClassWrapper_Float_Clamp(HH_ClassWrapper_SpotLight_ColorRatio_Calculator(pos, dir, Grid_Vertex0, far_z, cos_theta), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    sceVu0FTOI0Vector(rgba, D_0039B1D0);
                } else {
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex0[1] != 0.0f) {
                        Water00_SpecularRGBA_Calculator(rgba, Rgba, D_0039B1E0, specular_ratio);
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
                color_scale = HH_ClassWrapper_Float_Clamp(HH_ClassWrapper_SpotLight_ColorRatio_Calculator(pos, dir, Grid_Vertex1, far_z, cos_theta), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    sceVu0FTOI0Vector(rgba, D_0039B1D0);
                } else {
                    sceVu0ScaleVectorXYZ(Rgba, Light_Color, color_scale);
                    sceVu0AddVector(Rgba, Rgba, Ambient_Color);
                    sceVu0ClampVector(Rgba, Rgba, 0.0f, 255.0f);
                    if (Grid_Vertex1[1] != 0.0f) {
                        Water00_SpecularRGBA_Calculator(rgba, Rgba, D_0039B1E0, specular_ratio);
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
    HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set(pPk->pCurrent, 48, 47);
    sceVif1PkOpenGifTag(pPk, *(u128 *)D_0039B190);
    HH_Vif1PacketBuffer_GifTag_Close();
    return result;
}

