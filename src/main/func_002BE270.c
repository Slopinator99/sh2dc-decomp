/* CC: ee-gcc -O2 -G0 */
/* sceVu0NormalLightMatrix (libvu0): named after the public Sony SDK function that does the same */
#include "vector_types.h"
void sceVu0ScaleVector(float *, float *, float);
void sceVu0Normalize(float *, float *);
void sceVu0TransposeMatrix(FloatArray4 *, FloatArray4 *);
void sceVu0NormalLightMatrix(FloatArray4 *m, float *a, float *b, float *c)
{
    FloatArray4 t;

    sceVu0ScaleVector(t, a, -1.0f);
    sceVu0Normalize(m[0], t);
    sceVu0ScaleVector(t, b, -1.0f);
    sceVu0Normalize(m[1], t);
    sceVu0ScaleVector(t, c, -1.0f);
    sceVu0Normalize(m[2], t);
    m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[3][3] = 1.0f;
    sceVu0TransposeMatrix(m, m);
}
