/* DemoPlayerSetHeight (src/Chacter/m3_djames.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    s8 pad0[0xC0];
    s32 nrm[4];
    s32 h;
} CharaI;
typedef struct {
    s32 hit;
    s8 pad4[0x10];
    f32 y;
    s8 pad18[8];
    V4 nrm;
    s8 pad30[0x10];
} Hit;
void clCheckHitEyesOnlyFloor(Hit *, SubCharacter *, f32 *, f32 *);

#pragma peephole off
void DemoPlayerSetHeight(SubCharacter *c) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Hit h;
    register f32 *pa;
    register f32 *pb;
    register f32 *s;

    pa = a;
    #ifndef VERSION_2001
V2001(s = (f32 *)&c->pos;, )
#endif
    asm {
        lq t7, V2001(0(s), 0x20(a0))
        sq t7, 0(pa)
    }
    pb = b;
    asm {
        lq t7, 0(pa)
        sq t7, 0(pb)
    }
    a[1] -= 250.0f;
    b[1] += 1500.0f;
    clCheckHitEyesOnlyFloor(&h, c, pa, pb);
    if (h.hit == 1) {
        c->grnd_height = h.y;
        {
            V4 *n = &h.nrm;
            f32 x = n->x;
            f32 y = n->y;
            f32 z = n->z;
            f32 w = n->w;

            c->grnd_normal[0] = x;
            c->grnd_normal[1] = y;
            c->grnd_normal[2] = z;
            c->grnd_normal[3] = w;
        }
    } else {
        ((CharaI *)c)->h = 0;
        ((CharaI *)c)->nrm[3] = 0;
        ((CharaI *)c)->nrm[2] = 0;
        ((CharaI *)c)->nrm[1] = 0;
        ((CharaI *)c)->nrm[0] = 0;
    }
}
