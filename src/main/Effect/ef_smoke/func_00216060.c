/* CFLAGS: -O2,p */
#include "version.h"
#include "vector_types.h"
/* InitEffectObjectSmoke (src/Effect/ef_smoke.c, beta debug symbols) */
typedef struct {
    short id;              /* 0x00 */
    char pad02[6];
    float width;              /* 0x08 */
    float height;              /* 0x0C */
    unsigned short VertexNum;    /* 0x10 */
    char pad12[0xE];
    QuadWord trans;               /* 0x20 */
    QuadWord rot;               /* 0x30 */
    float pos[4];          /* 0x40 */
    char pad50[4];
    char x54[1];           /* 0x54 */
} Smoke;
int CreateSmokeObject(Smoke *o, int dir);          /* CreateSmokeObject */
unsigned short InitEffectVertexSmoke(void *p);
void SetSmokeSTValue(Smoke *o);

int InitEffectObjectSmoke(Smoke *o, short id, float *pos, int dir) {
    register float *d;
    register float *s;

    o->id = id;
    d = o->pos;
    s = pos;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    if ((unsigned char)dir == 0) {
        o->pos[0] += 125.0f;
    } else if ((unsigned char)dir == 1) {
        o->pos[0] -= 125.0f;
    }
    if (CreateSmokeObject(o, dir) == 0) {
        return 0;
    }
    o->trans.v = 0;
    o->rot.v = 0;
    o->width = 300.0f;
    o->height = 300.0f;
    o->VertexNum = InitEffectVertexSmoke(o->x54);
    if (o->VertexNum == 0) {
        return 0;
    }
    SetSmokeSTValue(o);
    return 1;
}
