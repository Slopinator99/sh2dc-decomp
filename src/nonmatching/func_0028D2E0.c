/* CFLAGS: -O2,p */
/* Object_Draw (src/Effect2/hh_class_water_80.c), NON_MATCHING: 3 words off (2026-12-03).
 * Everything matches except the float argument load order of the first func_002BE198(Rgba, Rgba, 0.0f, 255.0f):
 * the original loads f13 (255.0f) before f12 (0.0f), ours loads f12 first. The same call in the second block
 * loads f12 first in both. The order is backend compiler state, not source semantics (docs/progress.md,
 * "Float-constant argument order: hh_class_water_80 Object_Draw"). Compiled alone it scores the same as after
 * Grid_Work_Initialize and Object_Initialize. The array initializers put five 16-byte .data templates in the
 * object (the original's D_003AA210..D_003AA250); tools/link.py would need to place them to link this. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)

typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
typedef struct { s32 x, y, z, w; } IV __attribute__((aligned(16)));
typedef struct { V r[4]; } MTX;

/* Grid_Work_Initialize */
extern void func_00298670(int, int, int);

/* Object_Initialize */
void func_002BDE38(void *, void *);
extern s8 *D_003AA050;
extern V D_01F1CA90;
extern V D_01F1CAA0;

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

_anon0 *func_0025D1E0(void);
void func_0025B290();
void func_0025B490();
void func_002BDDD8();
void func_002BDC48();
f32 func_002BDC20();
void func_002BE720(f32 *, f32 *, f32);
void func_002BDDC0();
void func_0025B240();
void func_002BDEB0();
void func_002BDE08();
void func_002BDBB8();
void func_0025B150();
void func_0025D480();
void func_002BCCD0();
void func_002BCCB8(_anon0 *, u128);
void func_002984B8(void *, void *, u32);
void func_002BDC00();
void func_0025AFE0();
f32 func_0025B3D0(f32, f32, f32);
void func_002BDE80();
void func_002BDDA8();
void func_002BE198(f32 *, f32 *, f32, f32);
f32 func_0025B330(void);
f32 func_0025B380(void);
s32 func_002C1CF0(f32);
void func_0025B870();
void func_0025D4E0();
extern u32 D_01F1CAB0;      /* flag */
extern f32 D_003AA1D0[4];   /* Light_Base */
extern f32 D_003AA1E0[4];   /* Ambient_Color */
extern f32 D_003AA200[4];   /* _n */
extern f32 D_003AA1F0;      /* fog_ratio_f */
extern u64 D_003AA1B0[2];   /* _GifTag */
extern u64 D_003AA1C0[2];   /* _GifTag_Tri */
extern f32 D_003AA210[4];
extern f32 D_003AA220[4];
extern f32 D_003AA230[4];
extern f32 D_003AA240[4];
extern f32 D_003AA250[4];

u32 func_0028D2E0(void *pThis, f32 *pGrid_Y_Value, f32 *WorldLocation, u32 Grid_X_Max, u32 Grid_Z_Max) {
    _anon0 *pPk;
    u32 x_grid_max;
    u32 z_grid_max;
    u32 x_index;
    u32 z_index;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    f32 view_dir[4];
    f32 pos[4];
    f32 dir[4];
    f32 Light_Color[4];
    f32 Parameter[4];
    u32 *pPk_Current;
    f32 ty;

    pPk = func_0025D1E0();
    x_grid_max = Grid_X_Max;
    z_grid_max = Grid_Z_Max - 1;
    pPk_Current = NULL;
    func_0025B290(view_dir);
    func_0025B490(pos, dir, Light_Color, Parameter);
    func_002BDDD8(Light_Color, Light_Color, D_003AA1D0);
    func_002BDC48(dir, dir);
    if (D_01F1CAB0 != 0) {
        f32 rev[4];
        func_002BE720(rev, D_003AA200, 2.0f * func_002BDC20(D_003AA200, dir));
        func_002BDDC0(dir, dir, rev);
    } else {
        dir[0] = 0.7768225f;
        dir[1] = 0.2888876f;
        dir[2] = 0.559206f;
    }
    func_002BE720(dir, dir, -1.0f);
    func_002BDDC0(pos, pos, WorldLocation);
    func_0025B240(lsm);
    func_002BDEB0(lwm);
    func_002BDE08(lwm, lwm, WorldLocation);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip_mat);
    func_002BDBB8(clip_mat, clip_mat, lwm);
    func_0025D480();
    func_002BCCD0(pPk);
    z_index = 0;
    while (z_index < z_grid_max) {
        f32 Grid_Vertex0[4] = { 300.0f, 0.0f, ty = 300.0f * z_index, 1.0f };
        f32 Grid_Vertex1[4] = { 300.0f, 0.0f, 300.0f * (z_index + 1), 1.0f };
        f32 Grid_Vertex2[4] = { 300.0f, 0.0f, ty, 1.0f };
        f32 Rgba[4];
        s32 xyzf[4];
        s32 rgba[4];
        f32 vec0[4];
        f32 vec1[4];
        f32 n0[4];

        func_002BCCB8(pPk, *(u128 *)D_003AA1C0);
        if (pPk_Current != NULL) {
            func_002984B8(pPk->pCurrent, pPk_Current, (x_grid_max << 6) - 0x10);
        }
        for (x_index = 0; x_index < x_grid_max; x_index++) {
            f32 stq0[4] = { 0.0f, 0.0f, 1.0f, 0.0f };
            f32 stq1[4] = { 0.0f, 0.0f, 1.0f, 0.0f };
            u32 k;
            Grid_Vertex0[0] = Grid_Vertex1[0] = 300.0f * x_index;
            Grid_Vertex2[0] = 300.0f * (k = (x_index + 1) % x_grid_max);
            Grid_Vertex0[1] = pGrid_Y_Value[x_index + x_grid_max * z_index];
            Grid_Vertex1[1] = pGrid_Y_Value[x_index + x_grid_max * (z_index + 1)];
            Grid_Vertex2[1] = pGrid_Y_Value[k + x_grid_max * z_index];
            func_002BDDC0(vec0, Grid_Vertex2, Grid_Vertex0);
            func_002BDDC0(vec1, Grid_Vertex1, Grid_Vertex0);
            func_002BDC48(vec0, vec0);
            func_002BDC48(vec1, vec1);
            vec0[3] = 1.0f;
            vec1[3] = 1.0f;
            func_002BDC00(n0, vec0, vec1);
            if (z_index == 0) {
                u32 fog_col_i;
                f32 fog_col_f;
                f32 color_scale;
                func_0025AFE0(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, 0x3F);
                color_scale = func_0025B3D0(func_002BDC20(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    func_002BDE80(rgba, D_003AA1E0);
                } else {
                    func_002BE720(Rgba, Light_Color, color_scale);
                    func_002BDDA8(Rgba, Rgba, D_003AA1E0);
                    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
                    func_002BDE80(rgba, Rgba);
                }
                fog_col_f = func_0025B330() + stq0[2] * func_0025B380();
                fog_col_i = func_002C1CF0(func_0025B3D0(fog_col_f * D_003AA1F0, 0.0f, 255.0f));
                {
                    u32 *pw = (u32 *)&xyzf[3];
                    *pw &= ~0xFF0;
                    *pw |= fog_col_i << 4;
                }
                ((u128 *)pPk->pCurrent)[0] = *(u128 *)rgba;
                ((u128 *)pPk->pCurrent)[1] = *(u128 *)xyzf;
                pPk->pCurrent += 8;
            } else {
                pPk->pCurrent += 8;
            }
            {
                u32 fog_col_i;
                f32 fog_col_f;
                f32 color_scale;
                func_0025AFE0(xyzf, stq1, lsm, clip_mat, Grid_Vertex1, 0x3F);
                color_scale = func_0025B3D0(func_002BDC20(dir, n0), 0.0f, 1.0f);
                if (color_scale == 0.0f) {
                    func_002BDE80(rgba, D_003AA1E0);
                } else {
                    func_002BE720(Rgba, Light_Color, color_scale);
                    func_002BDDA8(Rgba, Rgba, D_003AA1E0);
                    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
                    func_002BDE80(rgba, Rgba);
                }
                fog_col_f = func_0025B330() + stq1[2] * func_0025B380();
                fog_col_i = func_002C1CF0(func_0025B3D0(fog_col_f * D_003AA1F0, 0.0f, 255.0f));
                {
                    u32 *pw = (u32 *)&xyzf[3];
                    *pw &= ~0xFF0;
                    *pw |= fog_col_i << 4;
                }
            }
            if (x_index == 0) {
                pPk_Current = pPk->pCurrent;
            }
            ((u128 *)pPk->pCurrent)[0] = *(u128 *)rgba;
            ((u128 *)pPk->pCurrent)[1] = *(u128 *)xyzf;
            pPk->pCurrent += 8;
        }
        func_002BCCD0(pPk);
        z_index++;
    }
    func_0025B870(pPk->pCurrent, x_grid_max, z_grid_max);
    func_002BCCB8(pPk, *(u128 *)D_003AA1B0);
    func_0025D4E0();
    return 0;
}
