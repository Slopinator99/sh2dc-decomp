/* CFLAGS: -O2,p */
/* MoveSparks (src/Effect/ef_sparks.c, beta debug symbols) */
typedef struct {
    float size[2];      /* 0x00 */
    int kind;           /* 0x08 */
    int pad0C;
    float vel[4];       /* 0x10 */
    float rgba[4];      /* 0x20 */
    float time;         /* 0x30 */
    float pad34[3];
    float pos[4];       /* 0x40 */
    float x50[4];       /* 0x50 */
} Spark;
typedef struct {
    char pad00[0x54];
    char *vtx;          /* 0x54 */
    char pad58[8];
    Spark sp[2];        /* 0x60 */
} SparksWork;
void func_0021B890(float *sx, float *sy);   /* SetSparksSize */
void func_0021B920(int *kind);              /* SetSparksKind */
void func_0021B980(int kind, float *v);
void func_0021BA30(int kind, float *c);     /* SetSparksRGBA */
void func_0021BAF0(float *p);
void func_0021BBA0(Spark *s);
void func_0021C000(float *pos, float w, float h, float *ofs, void *v);

void func_0021BED0(SparksWork *w) {
    int i;
    float sx;
    float sy;

    for (i = 0; i < 2; i++) {
        if (0.0f == w->sp[i].time) {
            func_0021B890(&w->sp[i].size[0], &w->sp[i].size[1]);
            func_0021B920(&w->sp[i].kind);
            func_0021B980(w->sp[i].kind, w->sp[i].vel);
            func_0021BA30(w->sp[i].kind, w->sp[i].rgba);
            func_0021BAF0(w->sp[i].x50);
        }
        sx = w->sp[i].size[0];
        sy = w->sp[i].size[1];
        func_0021BBA0(&w->sp[i]);
        func_0021C000(w->sp[i].pos, sx, sy, w->sp[i].vel, w->vtx + i * 0x180);
    }
}
