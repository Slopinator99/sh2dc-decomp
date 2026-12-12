/* CFLAGS: -O2,p */
/* SetSmokeVertex (src/Effect/ef_smoke.c, beta debug symbols, exact) */
typedef struct {
    float x, y, z, w;
    char pad10[0x50];
} SmVtx;
typedef struct {
    float x, y, z;
} Pos3;

void SetSmokeVertex(float w, float h, Pos3 *c, Pos3 *o, SmVtx *v) {
    v[0].x = o->x + (c->x + 0.5f * -w);
    v[0].y = o->y + (c->y + 0.75f * -h);
    v[0].z = c->z + o->z;
    v[0].w = 1.0f;
    v[1].x = o->x + (c->x + 0.5f * w);
    v[1].y = o->y + (c->y + 0.75f * -h);
    v[1].z = c->z + o->z;
    v[1].w = 1.0f;
    v[2].x = o->x + (c->x + 0.5f * -w);
    v[2].y = o->y + (c->y + 0.25f * h);
    v[2].z = c->z + o->z;
    v[2].w = 1.0f;
    v[3].x = o->x + (c->x + 0.5f * w);
    v[3].y = o->y + (c->y + 0.25f * h);
    v[3].z = c->z + o->z;
    v[3].w = 1.0f;
}
