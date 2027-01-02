/* CFLAGS: -O2,p */
/* GlassPiece00_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
/* Object_Draw (src/Effect2/hh_class_glass_piece_00.c, beta debug symbols) */
#include "types.h"

typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    float m[4][4];
} __attribute__((aligned(16))) Mat4;
typedef struct {
    int enable;         /* 0x00 */
    char pad04[0x10];
    int shape;          /* 0x14 */
    int uv;             /* 0x18 */
    float time;         /* 0x1C */
    char pad20[0x10];
    float rx;           /* 0x30 */
    float ry;           /* 0x34 */
} GlassObj;
typedef struct {
    char pad00[0x10];
    Vec4 pos;           /* 0x10 */
    char pad20[0x10];
    float x30;          /* 0x30 */
} GlassElem;
typedef struct {
    Vec4 *verts;        /* 0x00 */
    Vec4 *normal;       /* 0x04 */
    unsigned int n;     /* 0x08 */
    unsigned int prim;  /* 0x0C */
} GlassShape;
void *HH_Vif1Packet_Current_Get(void);                          /* HH_Vif1Packet_Current_Get */
void HH_ClassWrapper_WorldScreenMatrix_Get(Mat4 *m);                        /* HH_ClassWrapper_WorldScreenMatrix_Get */
void sceVu0UnitMatrix(Mat4 *m);                        /* unit matrix */
float fmodf(float a, float b);              /* fmodf */
void sceVu0RotMatrixY(Mat4 *d, Mat4 *s, float a);      /* rotate Y */
void sceVu0RotMatrixX(Mat4 *d, Mat4 *s, float a);      /* rotate X */
void sceVu0TransMatrix(Mat4 *d, Mat4 *s, Vec4 *t);      /* translate */
void sceVu0MulMatrix(Mat4 *d, Mat4 *a, Mat4 *b);      /* mul */
void effectGetWorldScreenMatrixA(Mat4 *m);                        /* clip matrix */
void HH_Vif1PacketBuffer_GifTag_Open(void);                           /* HH_Vif1PacketBuffer_GifTag_Open */
void sceVif1PkAddGsAD(void *pk, int reg, u64 v);
void sceVu0ApplyMatrix(Vec4 *d, Mat4 *m, Vec4 *v);      /* apply */
void GlassPiece00_SpecularRGBA_Calculator(int *rgba, Vec4 *a, Vec4 *b, Vec4 *n);  /* SpecularRGBA_Calculator */
int HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(int *xyzf, float *stq, Mat4 *ws, Mat4 *clip, Vec4 *v);
void HH_Vif1PacketBuffer_GifTag_Close(void);                           /* HH_Vif1PacketBuffer_GifTag_Close */
extern GlassShape _friction_vec[];
extern Vec4 *_square_02_normal[];
extern Vec4 D_0039B040;
extern Vec4 D_0039B030;

static inline float Wrap(float rad_omega) {
    float rad;

    if (!(rad_omega <= 0.0f)) {
        rad = fmodf(rad_omega, 6.2831855f);
        if (!(rad <= 3.1415927f)) {
            rad -= 6.2831855f;
        }
    } else {
        rad = fmodf(rad_omega, -6.2831855f);
        if (rad < -3.1415927f) {
            rad += 6.2831855f;
        }
    }
    return rad;
}

unsigned int GlassPiece00_Object_Draw(GlassObj *pThis, GlassElem *pElement, Vec4 *Current_Position) {
    void *pPk;
    GlassShape *shape;
    Vec4 *pVertex;
    Vec4 *pNormal;
    unsigned int n;
    unsigned int prim;
    Vec4 *pUv;
    unsigned int i;
    int reg;
    u64 hi;
    u64 col;
    float t;
    float rx;
    Mat4 lwm;
    Mat4 lsm;
    Mat4 clip_mat;
    int rgba[4];
    Vec4 normal;
    int xyzf[4];
    float q;
    float rq;
    float ss;
    float tt;

    pPk = HH_Vif1Packet_Current_Get();
    shape = &_friction_vec[pThis->shape];
    pVertex = shape->verts;
    pNormal = shape->normal;
    n = shape->n;
    prim = shape->prim;
    pUv = _square_02_normal[pThis->uv];
    HH_ClassWrapper_WorldScreenMatrix_Get(&lsm);
    sceVu0UnitMatrix(&lwm);
    t = pThis->time + pElement->x30;
    rx = Wrap(pThis->rx * t);
    sceVu0RotMatrixY(&lwm, &lwm, Wrap(pThis->ry * t));
    sceVu0RotMatrixX(&lwm, &lwm, rx);
    sceVu0TransMatrix(&lwm, &lwm, &pElement->pos);
    sceVu0TransMatrix(&lwm, &lwm, Current_Position);
    sceVu0MulMatrix(&lsm, &lsm, &lwm);
    effectGetWorldScreenMatrixA(&clip_mat);
    sceVu0MulMatrix(&clip_mat, &clip_mat, &lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(pPk, 0, (u64)prim | 0x58);
    lwm.m[3][0] = 0.0f;
    lwm.m[3][1] = 0.0f;
    lwm.m[3][2] = 0.0f;
    sceVu0ApplyMatrix(&normal, &lwm, pNormal);
    GlassPiece00_SpecularRGBA_Calculator(rgba, &D_0039B040, &D_0039B030, &normal);
    for (i = 0; i < n; i++) {
        reg = 4;
        if (HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(xyzf, &q, &lsm, &clip_mat, &pVertex[i]) != 0) {
            reg = 0xC;
        }
        rq = q;
        hi = *(unsigned int *)&rq;
        col = (s64)rgba[0] | ((s64)rgba[1] << 8) | ((s64)rgba[2] << 16) | ((s64)rgba[3] << 24);
        sceVif1PkAddGsAD(pPk, 1, col | (hi << 32));
        tt = q * pUv[i].v[1];
        hi = *(unsigned int *)&tt;
        ss = q * pUv[i].v[0];
        sceVif1PkAddGsAD(pPk, 2, (u64)*(unsigned int *)&ss | (hi << 32));
        sceVif1PkAddGsAD(pPk, reg, ((s64)(xyzf[2] + 10) << 32) | ((s64)xyzf[0] | ((s64)xyzf[1] << 16)) | ((s64)xyzf[3] << 56));
    }
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
