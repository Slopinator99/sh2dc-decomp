/* CFLAGS: -O2,p */
/* Object_Draw (src/Effect2/hh_class_blood_03.c, beta debug symbols, exact) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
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
} HH_Object_Blood_03;

_anon0 *func_0025D1E0(void);
void func_0025B240(void *);
void func_0025B1B0(void *);
void func_002BDDF0(void *, void *, f32);
void func_002BDE08(void *, void *, void *);
void func_002BDBB8(void *, void *, void *);
void func_0025B150(void *);
void func_002BDE38(void *, void *);
void func_002BDE80(void *, void *);
void func_0025D480(void);
void func_0025D640(void);
void func_0025AFE0(void *, void *, void *, void *, void *, s32);
void func_002BCCD0(_anon0 *);
void func_0025D4E0(void);
extern f32 *D_0039A6B0;
extern u128 *D_0039A6A0[];
extern f32 *D_0039A710;

u32 func_00246A30(HH_Object_Blood_03 *pThis, u8 *pElement, f32 *Current_Position) {
    _anon0 *pPk;
    f32 *pVertex;
    u128 *pStq;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    s32 xyzf[4];
    s32 rgba[4];
    f32 stq_dummy[4];
    f32 Rgba[4];

    pPk = func_0025D1E0();
    pVertex = D_0039A6B0;
    pStq = D_0039A6A0[pThis->Vertex_Kind];
    {
        f32 *base = D_0039A710;
        func_002BDE38(Rgba, base);
    }
    Rgba[3] = pThis->Alpha;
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
    func_0025D480();
    func_0025D640();
    func_002BDE80(rgba, Rgba);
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
    return 0;
}
