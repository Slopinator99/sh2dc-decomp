/* CFLAGS: -O2,p */
/* SetSmokeDiffusionParam (src/Effect/ef_smoke.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x24];
    float a; /* 0x24 */
    float b; /* 0x28 */
    float c; /* 0x2C */
} SmokeParam;
float shSway1f(float lo, float hi);
float shRandF(void);

static inline float RandBaseRange(float base, float range) {
    return base + range * shRandF();
}

void SetSmokeDiffusionParam(SmokeParam *p) {
    p->a = 5.95f + shSway1f(1.5f, 1.5f);
    p->b = 300.0f * RandBaseRange(1.0f, 1.05f);
    p->c = 300.0f * RandBaseRange(1.05f, 1.0f);
}
