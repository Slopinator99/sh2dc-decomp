/* CFLAGS: -O2,p */
#include "vector_types.h"
extern FloatArray44 *_pWork;
float HH_ClassWrapper_ViewingFrustumParamerter_NearZ_Get(void);
float HH_ClassWrapper_ViewingFrustumParamerter_FarZ_Get(void);
void HH_ClassWrapper_WorldViewMatrix_Get(FloatArray44 m);
void HH_ClassWrapper_ViewScreenMatrix_Get(FloatArray44 m);
void sceVu0UnitMatrix(FloatArray44 m);
void sceVu0CopyMatrix(FloatArray44 dst, FloatArray44 src);
void sceVu0MulMatrix(FloatArray44 dst, FloatArray44 a, FloatArray44 b);

void ViewFrustum_Primitive_ClipMatrix_Create(void) {
    float n;
    float f;
    float w;
    FloatArray44 m;
    FloatArray44 a;
    FloatArray44 b;

    n = HH_ClassWrapper_ViewingFrustumParamerter_NearZ_Get();
    f = HH_ClassWrapper_ViewingFrustumParamerter_FarZ_Get();
    HH_ClassWrapper_WorldViewMatrix_Get(a);
    HH_ClassWrapper_ViewScreenMatrix_Get(b);
    sceVu0UnitMatrix(m);
    w = 1024.0f;
    m[0][0] = 2.0f * b[0][0] / w;
    m[1][1] = 2.0f * b[1][1] / w;
    m[2][2] = (f + n) / (f - n);
    m[2][3] = 1.0f;
    m[3][2] = -2.0f * (f * n) / (f - n);
    m[3][3] = 0.0f;
    sceVu0CopyMatrix(_pWork[0], m);
    sceVu0MulMatrix(_pWork[1], m, a);
}
