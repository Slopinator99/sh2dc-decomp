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
void SetSparksSize(float *sx, float *sy);   /* SetSparksSize */
void SetSparksKind(int *kind);              /* SetSparksKind */
void SetSparksStartPos(int kind, float *v);
void SetSparksSpeed(int kind, float *c);     /* SetSparksRGBA */
void SetSparksRGBA(float *p);
void RenewSparksPos(Spark *s);
void SetSparksVertex(float *pos, float w, float h, float *ofs, void *v);

void MoveSparks(SparksWork *w) {
    int i;
    float sx;
    float sy;

    for (i = 0; i < 2; i++) {
        if (0.0f == w->sp[i].time) {
            SetSparksSize(&w->sp[i].size[0], &w->sp[i].size[1]);
            SetSparksKind(&w->sp[i].kind);
            SetSparksStartPos(w->sp[i].kind, w->sp[i].vel);
            SetSparksSpeed(w->sp[i].kind, w->sp[i].rgba);
            SetSparksRGBA(w->sp[i].x50);
        }
        sx = w->sp[i].size[0];
        sy = w->sp[i].size[1];
        RenewSparksPos(&w->sp[i]);
        SetSparksVertex(w->sp[i].pos, sx, sy, w->sp[i].vel, w->vtx + i * 0x180);
    }
}
