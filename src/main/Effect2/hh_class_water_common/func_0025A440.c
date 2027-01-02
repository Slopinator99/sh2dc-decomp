/* CFLAGS: -O2,p */
#include "sh2_types.h"
#include "vector_types.h"
void sceVu0CopyVector(FloatVec4 *dst, void *src);
void effectGetWorldScreenMatrixA(VecMtx4 *m);
int HH_ClassWrapper_Point_Clip_Judge(VecMtx4 *m, FloatVec4 *v, int n);

int Area_ViewFrustum_Judge(WaveArea_Infomeation *a) {
    int r = 0;
    unsigned int i;
    VecMtx4 m;
    FloatVec4 v[4];

    for (i = 0; i < 4; i++) {
        sceVu0CopyVector(&v[i], a);
    }
    v[1].v[2] += a->Grid_WH[2];
    v[2].v[0] += a->Grid_WH[0];
    v[3].v[0] += a->Grid_WH[0];
    v[3].v[2] += a->Grid_WH[2];
    effectGetWorldScreenMatrixA(&m);
    if (HH_ClassWrapper_Point_Clip_Judge(&m, v, 4) != 4) {
        r = 1;
    }
    return r;
}
