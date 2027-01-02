/* CFLAGS: -O2,p */
/* Model3UpdateMatrices (src/Chacter_Draw/model3_sub_n.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"
#include "vector_types.h"


extern FloatMtx4 D_002D2880;
extern FloatMtx4 D_00451760;
extern s8 *D_0046FE80;
void sceVu0CopyMatrix(FloatMtx4 *, FloatMtx4 *);
void sceVu0MulMatrix(void *, FloatMtx4 *, void *);
void shMulMatrix(void *, FloatMtx4 *, void *);
void Model3UpdateMatrices(Model *a, ModelWork *b, s8 *c, s32 flag) {
    s32 n;
    s8 *mats;
    FloatMtx4 t0;
    FloatMtx4 t1;
    FloatMtx4 k;
    s32 i;
    s8 *d;
    s8 *s;

    n = a->n_skeletons;
    mats = *(s8 * *)&b->x04[1];
    k = D_002D2880;
    sceVu0CopyMatrix(&t0, &D_00451760);
    sceVu0MulMatrix(&t1, &t0, c);
    sceVu0MulMatrix(D_0046FE80 + 0xE000, &t1, mats);
    t1.m[0][3] = t1.m[0][2];
    t1.m[1][3] = t1.m[1][2];
    t1.m[2][3] = t1.m[2][2];
    t1.m[3][3] = t1.m[3][2];
    if (flag) {
        for (i = 0; i < n; i++) {
            d = D_0046FE80 + i * 64;
            s = mats + i * 64;
            shMulMatrix(s, &k, s);
            shMulMatrix(d, &t1, s);
        }
    } else {
        for (i = 0; i < n; i++) {
            shMulMatrix(D_0046FE80 + i * 64, &t1, mats + i * 64);
        }
    }
}
