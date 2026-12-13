/* CFLAGS: -O2,p */
/* Object_Draw-style packet builder placed by address between HH_Class_Blood_03 and the blood_footmark_00 suffix */
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));

typedef struct {
    u128 *pCurrent;
} _anon0;

typedef struct {
    u8 Header[0x16];
    u16 Stq_Kind;           /* 0x16 */
} HH_Object_FootMark;

typedef struct {
    u8 Header[0x10];
    f32 Position[4];        /* 0x10 */
    u8 pad20[0x10];
    f32 RotY;               /* 0x30 */
    f32 Alpha;              /* 0x34 */
    u32 Kind;               /* 0x38 */
} FootMarkElem;

typedef struct {
    u128 *pVertex;          /* 0x00 */
    u32 x04;
    u128 **pStqTable;       /* 0x08 */
    u32 Count;              /* 0x0C */
    u32 x10;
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
void func_002BDE38(f32 *, void *);
void func_0025AF40(s32 *, f32 *, f32 (*)[4], f32 (*)[4], void *);
f32 func_0025B330(void);
f32 func_0025B380(void);
f32 func_0025B3D0(f32, f32, f32);
void func_002BDDF0(void *, void *, f32);
void func_002BDE80(void *, void *);
void func_002BCCD0(_anon0 *);
void func_0025D4E0(void);
extern VertexEntry D_0039A960[];
extern f32 *D_0039A950;
extern f32 D_0039A758;
extern f32 D_0039A760;
extern f32 D_0039A768;

u32 func_00246FA0(HH_Object_FootMark *pThis, FootMarkElem *pElement) {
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
    pEntry = &D_0039A960[pElement->Kind];
    pVertex = pEntry->pVertex;
    pStq = pEntry->pStqTable[pThis->Stq_Kind];
    num = pEntry->Count;
    {
        f32 *base = D_0039A950;
        func_002BDE38(Rgba, base);
    }
    Rgba[3] *= pElement->Alpha;
    func_0025B240(lsm);
    func_002BDEB0(lwm);
    func_002BE0A0(lwm, lwm, pElement->RotY);
    func_002BDE08(lwm, lwm, pElement->Position);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip_mat);
    func_002BDBB8(clip_mat, clip_mat, lwm);
    func_0025D480();
    func_0025D6C0();
    for (i = 0; i < num; i++) {
        func_002BDE38(stq, &pStq[i]);
        func_0025AF40(xyzf, stq, lsm, clip_mat, &pVertex[i]);
        if (i == 0) {
            f32 fog = D_0039A758 * func_0025B330();
            f32 x;
            x = fog + D_0039A760 * (stq[2] * func_0025B380());
            x *= D_0039A768;
            func_002BDDF0(Rgba, Rgba, func_0025B3D0(x, 0.0f, 255.0f) / 255.0f);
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
