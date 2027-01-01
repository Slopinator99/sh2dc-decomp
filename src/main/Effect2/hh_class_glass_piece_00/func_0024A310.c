/* CFLAGS: -O2,p */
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
void func_002BDEB0(Mat4 *m);                        /* unit matrix */
float func_002A48A8(float a, float b);              /* fmodf */
void func_002BE0A0(Mat4 *d, Mat4 *s, float a);      /* rotate Y */
void func_002BDFF8(Mat4 *d, Mat4 *s, float a);      /* rotate X */
void func_002BDE08(Mat4 *d, Mat4 *s, Vec4 *t);      /* translate */
void func_002BDBB8(Mat4 *d, Mat4 *a, Mat4 *b);      /* mul */
void func_0025B150(Mat4 *m);                        /* clip matrix */
void HH_Vif1PacketBuffer_GifTag_Open(void);                           /* HH_Vif1PacketBuffer_GifTag_Open */
void func_002BCED0(void *pk, int reg, u64 v);
void func_002BDB88(Vec4 *d, Mat4 *m, Vec4 *v);      /* apply */
void func_0024A8E0(int *rgba, Vec4 *a, Vec4 *b, Vec4 *n);  /* SpecularRGBA_Calculator */
int HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(int *xyzf, float *stq, Mat4 *ws, Mat4 *clip, Vec4 *v);
void HH_Vif1PacketBuffer_GifTag_Close(void);                           /* HH_Vif1PacketBuffer_GifTag_Close */
extern GlassShape _friction_vec[];
extern Vec4 *_square_02_normal[];
extern Vec4 D_0039B040;
extern Vec4 D_0039B030;

static inline float Wrap(float rad_omega) {
    float rad;

    if (!(rad_omega <= 0.0f)) {
        rad = func_002A48A8(rad_omega, 6.2831855f);
        if (!(rad <= 3.1415927f)) {
            rad -= 6.2831855f;
        }
    } else {
        rad = func_002A48A8(rad_omega, -6.2831855f);
        if (rad < -3.1415927f) {
            rad += 6.2831855f;
        }
    }
    return rad;
}

unsigned int func_0024A310(GlassObj *pThis, GlassElem *pElement, Vec4 *Current_Position) {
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
    func_002BDEB0(&lwm);
    t = pThis->time + pElement->x30;
    rx = Wrap(pThis->rx * t);
    func_002BE0A0(&lwm, &lwm, Wrap(pThis->ry * t));
    func_002BDFF8(&lwm, &lwm, rx);
    func_002BDE08(&lwm, &lwm, &pElement->pos);
    func_002BDE08(&lwm, &lwm, Current_Position);
    func_002BDBB8(&lsm, &lsm, &lwm);
    func_0025B150(&clip_mat);
    func_002BDBB8(&clip_mat, &clip_mat, &lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    func_002BCED0(pPk, 0, (u64)prim | 0x58);
    lwm.m[3][0] = 0.0f;
    lwm.m[3][1] = 0.0f;
    lwm.m[3][2] = 0.0f;
    func_002BDB88(&normal, &lwm, pNormal);
    func_0024A8E0(rgba, &D_0039B040, &D_0039B030, &normal);
    for (i = 0; i < n; i++) {
        reg = 4;
        if (HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(xyzf, &q, &lsm, &clip_mat, &pVertex[i]) != 0) {
            reg = 0xC;
        }
        rq = q;
        hi = *(unsigned int *)&rq;
        col = (s64)rgba[0] | ((s64)rgba[1] << 8) | ((s64)rgba[2] << 16) | ((s64)rgba[3] << 24);
        func_002BCED0(pPk, 1, col | (hi << 32));
        tt = q * pUv[i].v[1];
        hi = *(unsigned int *)&tt;
        ss = q * pUv[i].v[0];
        func_002BCED0(pPk, 2, (u64)*(unsigned int *)&ss | (hi << 32));
        func_002BCED0(pPk, reg, ((s64)(xyzf[2] + 10) << 32) | ((s64)xyzf[0] | ((s64)xyzf[1] << 16)) | ((s64)xyzf[3] << 56));
    }
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
