/* CFLAGS: -O2,p */
/* Object_Draw (src/Effect2/hh_class_blood_02.c, beta debug symbols) */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u128 *pCurrent;
} _anon0;

typedef struct {
    u8 Header[0x12];
    u8 Vertex_Kind;         /* 0x12 */
    u8 pad13[9];
    f32 RotY;               /* 0x1C */
    f32 Color[4] __attribute__((aligned(16)));  /* 0x20 */
    f32 ScaleX;             /* 0x30 */
    f32 x34;
    f32 ScaleZ;             /* 0x38 */
} HH_Object_Blood_02;

typedef struct {
    u128 *pVertex;          /* 0x00 */
    u128 *pStq;             /* 0x04 */
    u32 Count;              /* 0x08 */
    u32 Strip;              /* 0x0C */
} VertexEntry;

_anon0 *func_0025D1E0(void);
void func_0025B240(void *);
void func_002BDEB0(void *);
void func_002BE0A0(void *, void *, f32);
void func_002BDE08(void *, void *, void *);
void func_002BDBB8(void *, void *, void *);
void func_0025B150(void *);
void func_0025D480(void);
void func_0025D6C0(void);
void func_0025D700(void);
void func_002BDE38(f32 *, void *);
void func_0025AF40(s32 *, f32 *, f32 (*)[4], f32 (*)[4], void *);
f32 func_0025B330(void);
f32 func_0025B380(void);
f32 func_0025B3D0(f32, f32, f32);
void func_002BDDF0(void *, void *, f32);
void func_002BDE80(void *, void *);
void func_002BCCD0(_anon0 *);
void func_0025D4E0(void);
extern VertexEntry D_0039A2F0[];
extern f32 D_00399FD0;
extern f32 D_00399FD8;
extern f32 D_00399FE0;
extern f32 D_011F6598;
extern f32 D_0039A590;
extern f32 D_0039A598;

u32 func_00246000(HH_Object_Blood_02 *pThis, u8 *pElement) {
    _anon0 *pPk;
    VertexEntry *pEntry;
    u128 *pVertex;
    u128 *pStq;
    u32 num;
    u32 i;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    f32 Rgba[4];
    f32 stq[4];
    s32 xyzf[4];
    s32 rgba[4];

    pPk = func_0025D1E0();
    pEntry = &D_0039A2F0[pThis->Vertex_Kind];
    pVertex = pEntry->pVertex;
    pStq = pEntry->pStq;
    num = pEntry->Count;
    func_0025B240(lsm);
    func_002BDEB0(lwm);
    lwm[0][0] *= pThis->ScaleX;
    lwm[2][2] *= pThis->ScaleZ;
    func_002BE0A0(lwm, lwm, pThis->RotY);
    func_002BDE08(lwm, lwm, pElement + 0x10);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip_mat);
    func_002BDBB8(clip_mat, clip_mat, lwm);
    func_0025D480();
    switch (pEntry->Strip) {
    case 4:
        func_0025D6C0();
        break;
    case 5:
        func_0025D700();
        break;
    }
    for (i = 0; i < num; i++) {
        func_002BDE38(stq, &pStq[i]);
        func_0025AF40(xyzf, stq, lsm, clip_mat, &pVertex[i]);
        if (i == 0) {
            f32 fog = D_00399FD0 * func_0025B330();
            f32 x;
            x = fog + D_00399FD8 * (stq[2] * func_0025B380());
            x *= D_00399FE0;
            func_002BDDF0(Rgba, pThis->Color, func_0025B3D0(x, D_011F6598, D_0039A590) / D_0039A598);
            func_002BDE80(rgba, Rgba);
        }
        xyzf[2] += 0xA0;
        pPk->pCurrent[0] = *(u128 *)stq;
        pPk->pCurrent[1] = *(u128 *)rgba;
        pPk->pCurrent[2] = *(u128 *)xyzf;
        pPk->pCurrent += 3;
    }
    func_002BCCD0(pPk);
    func_0025D4E0();
    return 0;
}
