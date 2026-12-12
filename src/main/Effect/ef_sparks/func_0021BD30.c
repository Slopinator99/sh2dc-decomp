/* CFLAGS: -O2,p */
/* RenewSparksRGBA (src/Effect/ef_sparks.c, beta debug symbols) */
typedef struct {
    float size[2];      /* 0x00 */
    int kind;           /* 0x08 */
    int pad0C;
    float vel[4];       /* 0x10 */
    float rgba[4];      /* 0x20 */
    float time;         /* 0x30 */
    float life;         /* 0x34 */
    float pad38[2];
    float pos[4];       /* 0x40 */
    int col[4];         /* 0x50 */
} Spark;
typedef struct {
    char pad00[0x54];
    char *vtx;          /* 0x54 */
    char pad58[8];
    Spark sp[2];        /* 0x60 */
} SparksWork;
float func_00175440(float a);
void func_001407C0(unsigned int *rgba, void *v);

void func_0021BD30(SparksWork *w) {
    int i;
    float s;
    unsigned int c[4];

    for (i = 0; i < 2; i++) {
        s = func_00175440(3.1415927f * (0.5f * (1.0f + w->sp[i].time / w->sp[i].life)));
        c[0] = (unsigned short)(w->sp[i].col[0] * s);
        c[1] = (unsigned short)(w->sp[i].col[1] * s);
        c[2] = (unsigned short)(w->sp[i].col[2] * s);
        s = func_00175440(3.1415927f * (w->sp[i].time / w->sp[i].life));
        c[3] = (unsigned short)(w->sp[i].col[3] * s);
        func_001407C0(c, w->vtx + i * 0x180);
    }
}
