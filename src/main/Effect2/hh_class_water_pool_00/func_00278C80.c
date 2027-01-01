/* CFLAGS: -O2,p */
/* Object_Draw (src/Effect2/hh_class_water_pool_00.c, beta debug symbols) */
#include "types.h"

typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    float m[4][4];
} __attribute__((aligned(16))) Mat4;
typedef struct {
    char pad00[0x12];
    unsigned char uv;   /* 0x12 */
    char pad13[9];
    float ry;           /* 0x1C */
    Vec4 color;         /* 0x20 */
    float scale[3];     /* 0x30 */
} PoolObj;
typedef struct {
    char pad00[0x10];
    Vec4 pos;           /* 0x10 */
} PoolElem;
void *HH_Vif1Packet_Current_Get(void);                          /* HH_Vif1Packet_Current_Get */
int func_0025B420(void);
float HH_ClassWrapper_SpotLight_ColorRatio_Calculator(Vec4 *pos, Vec4 *dir, float *p, float a, float b);
float HH_ClassWrapper_Float_Clamp(float x, float lo, float hi);   /* clamp */
void HH_ClassWrapper_WorldScreenMatrix_Get(Mat4 *m);                        /* HH_ClassWrapper_WorldScreenMatrix_Get */
void func_002BDEB0(Mat4 *m);                        /* unit matrix */
void func_002BE0A0(Mat4 *d, Mat4 *s, float a);      /* rotate Y */
void func_002BDE08(Mat4 *d, Mat4 *s, Vec4 *t);      /* translate */
void func_002BDBB8(Mat4 *d, Mat4 *a, Mat4 *b);      /* mul */
void func_0025B150(Mat4 *m);                        /* clip matrix */
void HH_Vif1PacketBuffer_GifTag_Open(void);                           /* HH_Vif1PacketBuffer_GifTag_Open */
void func_002BCED0(void *pk, int reg, u64 v);
void func_002BDE38(Vec4 *d, Vec4 *s);               /* copy */
void func_002BE198(Vec4 *d, Vec4 *s, float lo, float hi);  /* clamp vector */
void func_002BDE80(int *d, Vec4 *s);                /* float to int */
int HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(int *xyzf, float *stq, Mat4 *ws, Mat4 *clip, Vec4 *v);
void HH_Vif1PacketBuffer_GifTag_Close(void);                           /* HH_Vif1PacketBuffer_GifTag_Close */
extern Vec4 D_003A62F0[];
extern Vec4 *D_003A6730[];
extern float D_0120E350;

unsigned int func_00278C80(PoolObj *pThis, PoolElem *pElement) {
    void *pPk;
    Vec4 *pVertex;
    Vec4 *pUv;
    unsigned int i;
    int j;
    int reg;
    u64 hi;
    u64 col;
    float parameter;
    Mat4 lwm;
    Mat4 lsm;
    Mat4 clip_mat;
    Vec4 Rgba;
    Vec4 pos;
    Vec4 dir;
    int rgba[4];
    int xyzf[4];
    Mat4 scale;
    float q;
    float rq;
    float ss;
    float tt;

    pPk = HH_Vif1Packet_Current_Get();
    pVertex = D_003A62F0;
    pUv = D_003A6730[pThis->uv];
    if (func_0025B420()) {
        D_0120E350 = HH_ClassWrapper_SpotLight_ColorRatio_Calculator(&pos, &dir, lwm.m[3], parameter, parameter);
        D_0120E350 = HH_ClassWrapper_Float_Clamp(D_0120E350, 0.2f, 1.0f);
    } else {
        D_0120E350 = 0.2f;
    }
    HH_ClassWrapper_WorldScreenMatrix_Get(&lsm);
    func_002BDEB0(&lwm);
    func_002BDEB0(&scale);
    for (j = 0; j < 3; j++) {
        scale.m[j][j] *= pThis->scale[j];
    }
    func_002BDBB8(&lwm, &lwm, &scale);
    func_002BE0A0(&lwm, &lwm, pThis->ry);
    func_002BDE08(&lwm, &lwm, &pElement->pos);
    func_002BDBB8(&lsm, &lsm, &lwm);
    func_0025B150(&clip_mat);
    func_002BDBB8(&clip_mat, &clip_mat, &lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    func_002BCED0(pPk, 0, 0x5C);
    func_002BDE38(&Rgba, &pThis->color);
    Rgba.v[3] *= D_0120E350;
    func_002BE198(&Rgba, &Rgba, 0.0f, 255.0f);
    func_002BDE80(rgba, &Rgba);
    for (i = 0; i < 4; i++) {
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
