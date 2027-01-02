/* CC: ee-gcc -O2 -G0 */
/* sceVu0LightColorMatrix (libvu0): named after the public Sony SDK function that does the same */
#include "vector_types.h"
void sceVu0CopyVector(float *, float *);
void sceVu0LightColorMatrix(FloatArray4 *m, float *a, float *b, float *c, float *d)
{
    sceVu0CopyVector(m[0], a);
    sceVu0CopyVector(m[1], b);
    sceVu0CopyVector(m[2], c);
    sceVu0CopyVector(m[3], d);
}
