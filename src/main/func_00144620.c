/* CFLAGS: -O2,p */
/* enemyInitWork: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));
static inline void copy(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
EnLOCAL_DATA;
typedef struct { void (*f[15])(EnLOCAL_DATA *); } T;
extern T D_002D2ED0; extern EnLOCAL_DATA *enLocalWork_This;
void shQzero(void *, s32); void enMoveExec(EnLOCAL_DATA *); u32 shRandI(void);
void enemyInitWork(EnLOCAL_DATA *e, SubCharacter *s) {
    T t;
    s32 k;
    s32 n;
    t = D_002D2ED0;
    if (e == 0 || s == 0) {
        return;
    }
    k = e->kind;
    if (k <= 0 || k > 15) {
        n = 1;
    }
    enLocalWork_This = e;
    shQzero(e, 0x110);
    e->kind = k;
    e->scp = s;
    e->path.markangle = e->path.angle = e->scp->rot.y;
    copy((f32 *)(ShVec4 *)&e->scp->b_pos, (f32 *)(ShVec4 *)&e->scp->pos);
    e->scp->battle.status &= ~0x4F;
    if (s->en_first_status != 5) {
        e->scp->battle.dead_timer = 0.0f;
    } else {
        e->scp->battle.dead_timer = 5.0f;
    }
    t.f[k - 1](e);
    if (e->scp->battle.status & 0x400) {
        enMoveExec(e);
    }
    k = shRandI();
    e->randseed = k ^ shRandI();
}
