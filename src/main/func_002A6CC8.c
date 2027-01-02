/* CC: ee-gcc -O2 -G0 */
/* sceDmaGetEnv (libdma): named after the public Sony SDK function that does the same */
typedef struct { int w[5]; } T;
extern T D_003B0908;
T *sceDmaGetEnv(T *d)
{
    *d = D_003B0908;
    return d;
}
