/* CFLAGS: -O2,p */
/* RenewSmokeRGBA (src/Effect/ef_smoke.c, beta debug symbols, exact) */
typedef struct {
    float timer;   /* 0x00 */
    float limit;   /* 0x04 */
    char pad8[0x18];
    int active;    /* 0x20 */
    char pad24[0x2C];
} SmokeDiff;
typedef struct {
    char pad0[0x30];
    SmokeDiff diff[16]; /* 0x30 */
} SmokeObj;
typedef struct {
    char v[0x180];
} Quad;
typedef struct {
    char pad0[0x54];
    Quad *quad; /* 0x54 */
} EffObj;
float shSinF(float a);
void EFCTResetRGBA(int *rgba, void *q);

void RenewSmokeRGBA(EffObj *e, SmokeObj *s) {
    int rgba[4];
    float v;
    int i;

    for (i = 0; i < 16; i++) {
        v = shSinF(3.1415927f * (0.5f * (1.0f + s->diff[i].timer / s->diff[i].limit)));
        rgba[0] = (unsigned short)(112.0f * v);
        rgba[2] = rgba[1] = (unsigned short)(104.0f * v);
        v = shSinF(3.1415927f * (s->diff[i].timer / s->diff[i].limit));
        rgba[3] = (unsigned short)(20.0f * v);
        EFCTResetRGBA(rgba, &e->quad[i]);
    }
}
