/* CC: ee-gcc -O2 -G0 */
/* sceVu0NormalLightMatrix (libvu0): named after the public Sony SDK function that does the same */
typedef float V[4];
void sceVu0ScaleVector(float *, float *, float);
void sceVu0Normalize(float *, float *);
void sceVu0TransposeMatrix(V *, V *);
void sceVu0NormalLightMatrix(V *m, float *a, float *b, float *c)
{
    V t;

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
