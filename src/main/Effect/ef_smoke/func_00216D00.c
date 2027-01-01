/* CFLAGS: -O2,p */
/* SetSmokeVertex (src/Effect/ef_smoke.c, beta debug symbols, exact) */
#include "sh2_types.h"
typedef struct {
    float x, y, z;
} Pos3;

void SetSmokeVertex(float w, float h, Pos3 *c, Pos3 *o, EFCTVertexData *v) {
    v[0].LocalPos[0] = o->x + (c->x + 0.5f * -w);
    v[0].LocalPos[1] = o->y + (c->y + 0.75f * -h);
    v[0].LocalPos[2] = c->z + o->z;
    v[0].LocalPos[3] = 1.0f;
    v[1].LocalPos[0] = o->x + (c->x + 0.5f * w);
    v[1].LocalPos[1] = o->y + (c->y + 0.75f * -h);
    v[1].LocalPos[2] = c->z + o->z;
    v[1].LocalPos[3] = 1.0f;
    v[2].LocalPos[0] = o->x + (c->x + 0.5f * -w);
    v[2].LocalPos[1] = o->y + (c->y + 0.25f * h);
    v[2].LocalPos[2] = c->z + o->z;
    v[2].LocalPos[3] = 1.0f;
    v[3].LocalPos[0] = o->x + (c->x + 0.5f * w);
    v[3].LocalPos[1] = o->y + (c->y + 0.25f * h);
    v[3].LocalPos[2] = c->z + o->z;
    v[3].LocalPos[3] = 1.0f;
}
