/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enINSCtrlApproach (src/Enemy/en_insect.c, beta debug symbols) */
void enInitPath(void *p, float a);
void enINSSetTimer(EnLOCAL_DATA *e);
int enCalcTimer(int n);
void enSoundCall3D(int id, float *pos, float vol);
float *enemyGetTargetPos(EnLOCAL_DATA *e);
float shGetDT(void);
int shGetDF(void);
float enINSGetAttackRate(void);
void enINSMove(EnLOCAL_DATA *e, float *pos, float a, float b, float c);
int enReduceTimer(EnLOCAL_DATA *e);
int enCheckPlayerSprayNow(void);

void enINSCtrlApproach(EnLOCAL_DATA *e) {
    float tmp[4];
    float k2;
    float k1;
    float spd;
    register float d;
    register float t;
    register float *b;
    register float *a;
    register float *dst;
    register float *src;

    if (e->slv == 0) {
        {
            SubCharacter *s = e->scp;
            enInitPath((char *)&e->path, s->rot.y);
        }
        e->u.ins.def_speed = e->u.ins.move_speed = 500.0f;
        enINSSetTimer(e);
        e->x100[0] = enCalcTimer(0xF);
        e->slv++;
        {
            float v = 0.7f;
            float *p = &e->scp->pos.x;
            enSoundCall3D(0x49B2, p, v);
        }
    }
    src = enemyGetTargetPos(e);
    dst = tmp;
    asm {
        ASM_NOREORDER
        lq t7, 0(src)
        sq t7, 0(dst)
        ASM_REORDER
    }
    a = dst;
    b = &e->scp->pos.x;
    asm {
        ASM_NOREORDER
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        sqrt.s d, d
        ASM_REORDER
    }
    e->u.ins.def_speed += 250.0f * shGetDT();
    t = d / 500.0f;
    asm {
        sqrt.s t, t
    }
    spd = e->u.ins.def_speed * t;
    tmp[1] = -16800.0f;
    k1 = 0.8f;
    k2 = 0.08726646f;
    enINSMove(e, tmp, k1, k2, spd * enINSGetAttackRate());
    if (enReduceTimer(e) <= 0) {
        e->mlv = 2;
        e->slv = 0;
    } else if (d < 250.0f) {
        if (enCheckPlayerSprayNow() != 0) {
            e->mlv = 2;
            e->slv = 0;
        } else {
            if ((e->x100[0] -= shGetDF()) <= 0) {
                e->mlv = 1;
                e->slv = 0;
            }
        }
    }
}
