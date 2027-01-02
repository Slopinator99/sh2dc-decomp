/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enONICtrlWait (src/Enemy/en_oni.c, beta debug symbols) */
int enCheckDamage(EnLOCAL_DATA *e);        /* enCheckDamage */
int enONICheckDamageResult(EnLOCAL_DATA *e);
int enCheckSpray(EnLOCAL_DATA *e);
void enONIGetWalkSpeed(EnLOCAL_DATA *e);
int enONICheckPlayer(EnLOCAL_DATA *e);
float enGetPlayerDirection(EnLOCAL_DATA *e);
float enCalcAngleDifference(float a, float b);
int enONIIsPlayerInArea(EnLOCAL_DATA *e);
void enONISetAnime(EnLOCAL_DATA *e, int m);
void enInitPath(float r, void *p);
float enONIGetRotSpeed(void);
void enMoveAngleToPlayer(EnLOCAL_DATA *e, float s);

void enONICtrlWait(EnLOCAL_DATA *e) {
    register float d;
    float a;
    int k;

    if (enCheckDamage(e) != 0) {
        if (enONICheckDamageResult(e) != 0) {
            return;
        }
        if (enCheckSpray(e) != 0) {
            e->mlv = 9;
            e->slv = 0;
            return;
        }
    }
    enONIGetWalkSpeed(e);
    k = enONICheckPlayer(e);
    if (k == 2) {
        asm {
#ifdef VERSION_2001
            lw v1, 0xC8(e)
            lw a0, 0x20(v1)
            lw v1, 0x20(e)
            lwc1 d, 0x20(v1)
            lwc1 f8, 0x20(a0)
            lwc1 f9, 0x28(v1)
            lwc1 f10, 0x28(a0)
#else
            lw v1, 0xC8(e)
            lw v1, 0x20(v1)
            addiu a0, v1, 0x20
            lw v1, 0x20(e)
            addiu v1, v1, 0x20
            lwc1 d, V2001(0, 32)(v1)
            lwc1 f8, V2001(0, 32)(a0)
            lwc1 f9, V2001(8, 40)(v1)
            lwc1 f10, V2001(8, 40)(a0)
#endif
            sub.s d, d, f8
            sub.s f9, f9, f10
            mula.s d, d
            madd.s d, f9, f9
            .word 0x46010044
        }
        if (!(d <= 750.0f)) {
            e->mlv = 7;
            e->slv = 0;
        } else {
            e->mlv = 6;
            e->slv = 0;
            asm { nop }
        }
        return;
    }
    if (k == 4) {
        e->mlv = 7;
        e->slv = 0;
        return;
    }
    if (!(e->p_dist <= 2500.0f)) {
        e->mlv = 1;
        e->slv = 0;
        return;
    }
    a = enGetPlayerDirection(e);
    if (enCalcAngleDifference(a, enGetPlayerDirection(e->u.oni.other)) < 1.7453293f) {
        if (enONIIsPlayerInArea(e) != 0) {
            e->mlv = 3;
            e->slv = 0;
        } else {
            e->mlv = 2;
            e->slv = 0;
        }
        return;
    }
    if (e->slv == 0) {
        enONISetAnime(e, 2);
        enInitPath(e->scp->rot.y, (char *)&e->path);
        e->slv++;
    }
    enMoveAngleToPlayer(e, enONIGetRotSpeed());
}
