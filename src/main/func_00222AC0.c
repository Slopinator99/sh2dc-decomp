/* CFLAGS: -O2,p */
/* arm enemy initialisation; unnamed, placed by address among the src/Enemy/en_arm.c functions */
#include "enemy_work.h"
#include "sub_character.h"
typedef struct { float v[5]; } T5F;
int enGetMode();                                        /* enGetMode */
void func_00144D60(EnLOCAL_DATA *e, int a);
void enSetSize(EnLOCAL_DATA *e, float a, float b, float c, float d); /* enSetSize */
void func_00144DA0(EnLOCAL_DATA *e, float a, float b);
void enFlagSetMoved(EnLOCAL_DATA *e);                                 /* enFlagSetMoved */
void func_00146160(EnLOCAL_DATA *e);
void func_00223AD0(EnLOCAL_DATA *e, int m);
int enCheckSleepIn(EnLOCAL_DATA *e);                                  /* enCheckSleepIn */
void enSleepIn(EnLOCAL_DATA *e);                                 /* enSleepIn */
extern T5F D_00376EE0;

void func_00222AC0(EnLOCAL_DATA *e) {
    T5F t = D_00376EE0;
    int m = enGetMode();

    e->kind2 = 1;
    e->mlv = 0;
    e->slv = 0;
    func_00144D60(e, 0);
    enSetSize(e, 300.0f, 500.0f, 600.0f, 600.0f);
    e->type = 3;
    func_00144DA0(e, t.v[m], t.v[m]);
    enFlagSetMoved(e);
    if (e->scp->en_first_status == 5) {
        func_00146160(e);
        (*(int *)&e->scp->battle.hp_rate) = 0;
        (*(int *)&e->scp->battle.hp) = 0;
        e->mlv = 3;
        e->slv = 0;
    } else {
        e->flag |= 0x8442;
        func_00223AD0(e, 1);
        e->u.arm.arm = -1;
        if (enCheckSleepIn(e) != 0) {
            enSleepIn(e);
        }
    }
}
