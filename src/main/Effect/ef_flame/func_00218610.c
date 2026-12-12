/* CFLAGS: -O2,p */
/* SetFlameSTValue (src/Effect/ef_flame.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x40];
    float s; /* 0x40 */
    float t; /* 0x44 */
    char pad48[0x18];
} Vtx;
typedef struct {
    Vtx v[4];
} Quad;
typedef struct {
    char pad0[0x54];
    Quad *quad; /* 0x54 */
} FlameEffObj;
typedef struct {
    char pad0[0x10];
    short row;   /* 0x10 */
    char pad12[0x2E];
    float kind;  /* 0x40 */
    char pad44[0x3C];
} Cycle;
typedef struct {
    int pad0;
    unsigned int num; /* 0x04 */
    char pad8[0x18];
    Cycle cyc[1];     /* 0x20 */
} FlameSet;

void SetFlameSTValue(FlameEffObj *o, FlameSet *s) {
    unsigned int i;

    for (i = 0; i < s->num; i++) {
        float u = s->cyc[i].kind;
        float v = s->cyc[i].row;

        o->quad[i].v[0].s = 0.125f * u;
        o->quad[i].v[0].t = 0.125f * v;
        o->quad[i].v[1].s = 0.125f * (1.0f + u);
        o->quad[i].v[1].t = 0.125f * v;
        o->quad[i].v[2].s = 0.125f * u;
        o->quad[i].v[2].t = 0.125f * (1.0f + v);
        o->quad[i].v[3].s = 0.125f * (1.0f + u);
        o->quad[i].v[3].t = 0.125f * (1.0f + v);
    }
}
