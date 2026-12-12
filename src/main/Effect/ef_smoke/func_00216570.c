/* CFLAGS: -O2,p */
/* SetSmokeSTValue (src/Effect/ef_smoke.c, beta debug symbols, exact) */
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
} EffObj;
int shRandI(void);

void SetSmokeSTValue(EffObj *e) {
    int i;
    int u;
    int v;

    for (i = 0; i < 16; i++) {
        switch (shRandI() % 3) {
        case 0:
            u = 2;
            v = 7;
            break;
        case 1:
            u = 3;
            v = 6;
            break;
        case 2:
            u = 3;
            v = 7;
            break;
        }
        e->quad[i].v[0].s = 0.125f * u;
        e->quad[i].v[0].t = 0.125f * v;
        e->quad[i].v[1].s = 0.125f * (u + 1);
        e->quad[i].v[1].t = 0.125f * v;
        e->quad[i].v[2].s = 0.125f * u;
        e->quad[i].v[2].t = 0.125f * (v + 1);
        e->quad[i].v[3].s = 0.125f * (u + 1);
        e->quad[i].v[3].t = 0.125f * (v + 1);
    }
}
