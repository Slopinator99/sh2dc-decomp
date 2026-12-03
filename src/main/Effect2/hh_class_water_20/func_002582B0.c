/* CFLAGS: -O2,p */
/* Object_Draw (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
/* DATA: 0x0039C780 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)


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

_anon0 *func_0025D1E0(void);
void func_0025B240(void *);
void func_0025B1B0(void *);
void func_002BDDF0(void *, void *, f32);
void func_002BDE08(void *, void *, void *);
void func_002BDBB8(void *, void *, void *);
void func_0025B150(void *);
void func_0025B290(void *);
void func_0025B490(void *, void *, void *, void *);
s32 func_0025B420(void);
f32 func_0025B4E0(void *, void *, void *, f32, f32);
f32 func_0025B3D0(f32, f32, f32);
void func_002BDE38(void *, void *);
void func_002BE198(f32 *, f32 *, f32, f32);
void func_002BDE80(void *, void *);
void func_0025D480(void);
void func_0025D640(void);
void func_0025AFE0(void *, void *, void *, void *, void *, s32);
void func_002BCCD0(_anon0 *);
void func_0025D4E0(void);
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

    pPk = func_0025D1E0();
    pVertex = D_0039C720;
    pStq = D_0039C710[pThis->Vertex_Kind];
    func_0025B240(lsm);
    func_0025B1B0(lwm);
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
    func_0025B490(pos, dir, light_color, parameter);
    if (func_0025B420()) {
        color_scale = func_0025B4E0(pos, dir, lwm[3], parameter[0], parameter[2]);
        color_scale = func_0025B3D0(color_scale, 0.0f, 1.0f);
    }
    func_002BDE38(Rgba, Base_Rgba);
    Rgba[3] *= color_scale;
    Rgba[3] += D_0039C790;
    func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
    func_002BDE80(rgba, Rgba);
    func_0025D480();
    func_0025D640();
    pPk->pCurrent[0] = *(u128 *)rgba;
    func_0025AFE0(xyzf, stq_dummy, lsm, clip_mat, pVertex, 0x3F);
    pPk->pCurrent[1] = pStq[0];
    xyzf[2] += 0xA0;
    pPk->pCurrent[2] = *(u128 *)xyzf;
    func_0025AFE0(xyzf, stq_dummy, lsm, clip_mat, pVertex + 12, 0x3F);
    pPk->pCurrent[3] = pStq[3];
    xyzf[2] += 0xA0;
    pPk->pCurrent[4] = *(u128 *)xyzf;
    pPk->pCurrent += 5;
    func_002BCCD0(pPk);
    func_0025D4E0();
    }
    return 0;
}
