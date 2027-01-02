/* CFLAGS: -O2,p */
#include "sh2_types.h"
typedef struct {
    float v[4];
} Vec4;
typedef struct {
    Vec4 m[4];
} Mat4;
void sceVu0CopyVector(Vec4 *dst, void *src);
void effectGetWorldScreenMatrixA(Mat4 *m);
int HH_ClassWrapper_Point_Clip_Judge(Mat4 *m, Vec4 *v, int n);

int Area_ViewFrustum_Judge(WaveArea_Infomeation *a) {
    int r = 0;
    unsigned int i;
    Mat4 m;
    Vec4 v[4];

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
