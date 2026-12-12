/* CFLAGS: -O2,p */
/* InitEffectVertexSmoke (src/Effect/ef_smoke.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x30];
    unsigned char r, g, b, a; /* 0x30 */
    char pad34[0x1C];
    short flag;               /* 0x50 */
    char pad52[0xE];
} EffVtx;
typedef struct {
    EffVtx *vtx;
} EffObj;
void EfctFree(EffVtx *v);
EffVtx *EfctMalloc(int size);

int InitEffectVertexSmoke(EffObj *o) {
    int i;

    if (o->vtx != 0) {
        EfctFree(o->vtx);
        o->vtx = 0;
    }
    o->vtx = EfctMalloc(0x1800);
    if (o->vtx == 0) {
        return 0;
    }
    for (i = 0; i < 64; i++) {
        o->vtx[i].r = 0x70;
        o->vtx[i].g = 0x68;
        o->vtx[i].b = 0x68;
        o->vtx[i].a = 0x14;
        o->vtx[i].flag = 1;
    }
    return 64;
}
