/* clCollectCharaHeightNormal (src/Collision/cl_main.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

typedef struct { f32 x, y, z; s32 w; } V3W;
void clCheckHitEyesOnlyFloor(_CL_VHIT_RESULT *, s32, V3W *, V3W *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void clCollectCharaHeightNormal(SubCharacter *arg0) {
    V3W a __attribute__((aligned(16)));
    V3W b __attribute__((aligned(16)));
    _CL_VHIT_RESULT h __attribute__((aligned(16)));
    f32 *p;
    SubCharacter *c;
    register f32 *s;
    register f32 *d;

    c = arg0;
    p = &c->pos.x;
    a.x = arg0->pos.x;
    a.y = -500.0f + arg0->pos.y;
    a.z = arg0->pos.z;
    a.w = 0x3F800000;
    b.x = arg0->pos.x;
    b.y = 1500.0f + arg0->pos.y;
    b.z = arg0->pos.z;
    b.w = 0x3F800000;
    clCheckHitEyesOnlyFloor(&h, 0, &a, &b);
    if (h.kind == 1) {
        p[1] = h.hobj.wall.cp[1];
        p[1] = h.hobj.wall.cp[1];
        d = c->grnd_normal;
        s = h.hobj.wall.nl;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        c->grnd_height = h.hobj.wall.cp[1];
    }
}
