/* CFLAGS: -O2,p */
/* WaterPool00_Object_Draw: the original name is static and used in several files, so the file stands in front of it */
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
int HH_ClassWrapper_SpotLight_Enable_Check(void);
float HH_ClassWrapper_SpotLight_ColorRatio_Calculator(Vec4 *pos, Vec4 *dir, float *p, float a, float b);
float HH_ClassWrapper_Float_Clamp(float x, float lo, float hi);   /* clamp */
void HH_ClassWrapper_WorldScreenMatrix_Get(Mat4 *m);                        /* HH_ClassWrapper_WorldScreenMatrix_Get */
void sceVu0UnitMatrix(Mat4 *m);                        /* unit matrix */
void sceVu0RotMatrixY(Mat4 *d, Mat4 *s, float a);      /* rotate Y */
void sceVu0TransMatrix(Mat4 *d, Mat4 *s, Vec4 *t);      /* translate */
void sceVu0MulMatrix(Mat4 *d, Mat4 *a, Mat4 *b);      /* mul */
void effectGetWorldScreenMatrixA(Mat4 *m);                        /* clip matrix */
void HH_Vif1PacketBuffer_GifTag_Open(void);                           /* HH_Vif1PacketBuffer_GifTag_Open */
void sceVif1PkAddGsAD(void *pk, int reg, u64 v);
void sceVu0CopyVector(Vec4 *d, Vec4 *s);               /* copy */
void sceVu0ClampVector(Vec4 *d, Vec4 *s, float lo, float hi);  /* clamp vector */
void sceVu0FTOI0Vector(int *d, Vec4 *s);                /* float to int */
int HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(int *xyzf, float *stq, Mat4 *ws, Mat4 *clip, Vec4 *v);
void HH_Vif1PacketBuffer_GifTag_Close(void);                           /* HH_Vif1PacketBuffer_GifTag_Close */
extern Vec4 D_003A62F0[];
extern Vec4 *D_003A6730[];
extern float D_0120E350;

unsigned int WaterPool00_Object_Draw(PoolObj *pThis, PoolElem *pElement) {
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
    if (HH_ClassWrapper_SpotLight_Enable_Check()) {
        D_0120E350 = HH_ClassWrapper_SpotLight_ColorRatio_Calculator(&pos, &dir, lwm.m[3], parameter, parameter);
        D_0120E350 = HH_ClassWrapper_Float_Clamp(D_0120E350, 0.2f, 1.0f);
    } else {
        D_0120E350 = 0.2f;
    }
    HH_ClassWrapper_WorldScreenMatrix_Get(&lsm);
    sceVu0UnitMatrix(&lwm);
    sceVu0UnitMatrix(&scale);
    for (j = 0; j < 3; j++) {
        scale.m[j][j] *= pThis->scale[j];
    }
    sceVu0MulMatrix(&lwm, &lwm, &scale);
    sceVu0RotMatrixY(&lwm, &lwm, pThis->ry);
    sceVu0TransMatrix(&lwm, &lwm, &pElement->pos);
    sceVu0MulMatrix(&lsm, &lsm, &lwm);
    effectGetWorldScreenMatrixA(&clip_mat);
    sceVu0MulMatrix(&clip_mat, &clip_mat, &lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVif1PkAddGsAD(pPk, 0, 0x5C);
    sceVu0CopyVector(&Rgba, &pThis->color);
    Rgba.v[3] *= D_0120E350;
    sceVu0ClampVector(&Rgba, &Rgba, 0.0f, 255.0f);
    sceVu0FTOI0Vector(rgba, &Rgba);
    for (i = 0; i < 4; i++) {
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
