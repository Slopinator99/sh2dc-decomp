/* CFLAGS: -O2,p */
/* AlwaysFront_WorldView_Matrix_Create (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
#include "vector_types.h"
extern char *_pWork;
void HH_ClassWrapper_WorldViewMatrix_Get(FloatArray44 m);
void sceVu0TransposeMatrix(FloatArray44 d, FloatArray44 s);
void sceVu0CopyMatrix(void *d, FloatArray44 s);

void AlwaysFront_WorldView_Matrix_Create(void) {
    FloatArray44 wv;
    FloatArray44 t;

    HH_ClassWrapper_WorldViewMatrix_Get(wv);
    wv[3][0] = 0;
    wv[3][1] = 0;
    wv[3][2] = 0;
    sceVu0TransposeMatrix(t, wv);
    sceVu0CopyMatrix(_pWork + 0xC0, t);
}
