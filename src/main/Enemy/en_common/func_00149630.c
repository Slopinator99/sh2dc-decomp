/* enCheckPlayerHitEyes (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "Enemy/en_types.h"

void clCheckHitEyes(EnLineHit *, SubCharacter *, f32 *, f32 *, s32);
extern EnLineHit enLocalWork_HitResult;

#pragma peephole off
f32 enCheckPlayerHitEyes(EnLOCAL_DATA *e, register f32 *target) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    EnLineHit *h;
    register f32 *s;
    register f32 *pa;
    register f32 *pb;
    register f32 *q;
    register f32 d;
    f32 y;
    SubCharacter *hd;

    h = &enLocalWork_HitResult;
    s = V2001(&e->scp->battle.target->pos.x, (f32 *)e->scp->battle.target);
    pa = a;
    asm {
        lq t7, V2001(0, 32)(s)
        sq t7, 0(pa)
    }
    pb = b;
    asm {
        lq t7, 0(target)
        sq t7, 0(pb)
    }
    y = e->scp->battle.target->eye_y;
    a[1] = y;
    b[1] = y;
    hd = e->scp->battle.target;
    clCheckHitEyes(h, hd, pa, pb, 0);
    if (h->kind == 0) {
        pa = a;
        q = b;
        asm {
            lwc1 d, 0(pa)
            lwc1 f8, 0(q)
            lwc1 f9, 4(pa)
            sub.s d, d, f8
            lwc1 f10, 4(q)
            mula.s d, d
            lwc1 d, 8(pa)
            lwc1 f8, 8(q)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            .word 0x46000004
#ifdef VERSION_2001
nop
nop
#endif
        }
        return -d;
    }
    if (h->kind == 3) {
        pa = a;
        q = V2001(h->nl, (f32 *)h);
        asm {
            lwc1 d, 0(pa)
            lwc1 f8, V2001(0, 32)(q)
            lwc1 f9, 4(pa)
            sub.s d, d, f8
            lwc1 f10, V2001(4, 36)(q)
            mula.s d, d
            lwc1 d, 8(pa)
            lwc1 f8, V2001(8, 40)(q)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            .word 0x46000004
#ifdef VERSION_2001
nop
nop
nop
#endif
        }
        return d;
    }
    pa = a;
    q = V2001(h->cp, (f32 *)h);
    asm {
        lwc1 d, 0(pa)
        lwc1 f8, V2001(0, 16)(q)
        lwc1 f9, 4(pa)
        sub.s d, d, f8
        lwc1 f10, V2001(4, 20)(q)
        mula.s d, d
        lwc1 d, 8(pa)
        lwc1 f8, V2001(8, 24)(q)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        .word 0x46000004
    }
    return d;
}
