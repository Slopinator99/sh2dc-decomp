/* CFLAGS: -O2,p */
/* Same code as Object_Draw of hh_class_blood_01.c (func_002455A0), whose type names are kept here. No debug symbol
   for this address; its neighbours are from src/Effect2/hh_class_blood_05.c. */
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct {
    u128 *pCurrent;
} _anon0;
typedef struct {
    u8 Header[0x14];
    u32 Vertex_Kind;        /* 0x14 */
    u8 pad18[0x18];
    f32 Alpha;              /* 0x30 */
    f32 Scale;              /* 0x34 */
} HH_Object_Blood_01;
typedef struct {
    f32 *pVertex;
    u32 pad[3];
} VertexEntry;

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
f32 func_0025B330(void);
f32 func_0025B380(void);
f32 func_0025B3D0(f32, f32, f32);
void func_002BCCD0(_anon0 *);
void func_0025D4E0(void);
extern VertexEntry D_003A9EB0[];
extern u128 *D_003A9EC0[];
extern f32 *D_003A9F70;
extern f32 D_003A9C18;
extern f32 D_003A9C20;
extern f32 D_003A9C28;

u32 func_0028BFE0(HH_Object_Blood_01 *pThis, u8 *pElement, f32 *Current_Position) {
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
    pVertex = D_003A9EB0[pThis->Vertex_Kind].pVertex;
    pStq = D_003A9EC0[*(u32 *)(pElement + 0x3C)];
    {
        f32 *base = D_003A9F70;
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
    func_0025AFE0(xyzf, stq_dummy, lsm, clip_mat, pVertex, 0x3F);
    {
        f32 fog = D_003A9C18 * func_0025B330();
        f32 x;
        x = fog + D_003A9C20 * (stq_dummy[2] * func_0025B380());
        x *= D_003A9C28;
        func_002BDDF0(Rgba, Rgba, func_0025B3D0(x, 0.0f, 255.0f) / 255.0f);
    }
    func_002BDE80(rgba, Rgba);
    pPk->pCurrent[0] = *(u128 *)rgba;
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
