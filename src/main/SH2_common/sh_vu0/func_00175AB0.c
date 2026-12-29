/* CFLAGS: -O2,p */
static inline float fabs_(register float x)
{
    asm { abs.s x, x }
    return x;
}
int shScreenClipF(float *p)
{
    float d;
    d = p[0] - 2048.0f; d = fabs_(d); if (d > 256.0f) return 1;
    d = p[1] - 2048.0f; d = fabs_(d); if (d > 256.0f) return 1;
    d = p[3]; if (d < 64.0f || d > 32767.0f) return 1;
    return 0;
}
