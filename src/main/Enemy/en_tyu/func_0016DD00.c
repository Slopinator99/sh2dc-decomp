/* enTY3InitData (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
void enemySetMoveTarget(f32, f32, EnLOCAL_DATA *);
void enFlagSetRotFloor(EnLOCAL_DATA *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void enTY3InitData(EnLOCAL_DATA *arg0) {
    EnLOCAL_DATA *e;
    register f32 *s;
    register f32 *d;

    e = arg0;
    arg0->kind2 = 1;
    enSetSize(arg0, 250.0f, 150.0f, 75.0f, 100.0f);
    e->type = 1;
    enemySetMoveTarget(8.0f, 8.0f, e);
    switch (e->scp->en_first_status) {
    case 1:
    case 3:
        e->mlv = 1;
        e->slv = 0;
        break;
    case 4:
        e->mlv = 2;
        e->slv = 0;
        break;
    default:
        e->mlv = 0;
        e->slv = 0;
        break;
    }
    s = &e->scp->pos.x;
    d = &e->u.tyu.point[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    e->flag = 0x410;
    enFlagSetRotFloor(e);
}
