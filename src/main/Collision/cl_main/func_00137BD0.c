/* clCollectCharaHeightNormal (src/Collision/cl_main.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[0x90];
    f32 nrm[4];
    f32 h;
} Chara;
typedef struct {
    s32 hit;
    s8 pad4[0x10];
    f32 y;
    s8 pad18[8];
    f32 nrm[4];
    s8 pad30[0x10];
} Hit;
typedef struct { f32 x, y, z; s32 w; } V3W;
void clCheckHitEyesOnlyFloor(Hit *, s32, V3W *, V3W *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void clCollectCharaHeightNormal(Chara *arg0) {
    V3W a __attribute__((aligned(16)));
    V3W b __attribute__((aligned(16)));
    Hit h __attribute__((aligned(16)));
    f32 *p;
    Chara *c;
    register f32 *s;
    register f32 *d;

    c = arg0;
    p = c->pos;
    a.x = arg0->pos[0];
    a.y = -500.0f + arg0->pos[1];
    a.z = arg0->pos[2];
    a.w = 0x3F800000;
    b.x = arg0->pos[0];
    b.y = 1500.0f + arg0->pos[1];
    b.z = arg0->pos[2];
    b.w = 0x3F800000;
    clCheckHitEyesOnlyFloor(&h, 0, &a, &b);
    if (h.hit == 1) {
        p[1] = h.y;
        p[1] = h.y;
        d = c->nrm;
        s = h.nrm;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        c->h = h.y;
    }
}
