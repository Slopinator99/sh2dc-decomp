/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enONICtrlWait (src/Enemy/en_oni.c, beta debug symbols) */
int func_001451B0(EnLOCAL_DATA *e);        /* enCheckDamage */
int func_00213170(EnLOCAL_DATA *e);
int func_001453B0(EnLOCAL_DATA *e);
void func_00213D60(EnLOCAL_DATA *e);
int func_00213520(EnLOCAL_DATA *e);
float func_00145B00(EnLOCAL_DATA *e);
float func_001461D0(float a, float b);
int func_00213980(EnLOCAL_DATA *e);
void func_00213A60(EnLOCAL_DATA *e, int m);
void func_00148680(float r, void *p);
float func_00213F20(void);
void func_00147230(EnLOCAL_DATA *e, float s);

void func_00211AA0(EnLOCAL_DATA *e) {
    register float d;
    float a;
    int k;

    if (func_001451B0(e) != 0) {
        if (func_00213170(e) != 0) {
            return;
        }
        if (func_001453B0(e) != 0) {
            e->mlv = 9;
            e->slv = 0;
            return;
        }
    }
    func_00213D60(e);
    k = func_00213520(e);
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
    a = func_00145B00(e);
    if (func_001461D0(a, func_00145B00(e->u.oni.other)) < 1.7453293f) {
        if (func_00213980(e) != 0) {
            e->mlv = 3;
            e->slv = 0;
        } else {
            e->mlv = 2;
            e->slv = 0;
        }
        return;
    }
    if (e->slv == 0) {
        func_00213A60(e, 2);
        func_00148680(e->scp->rot.y, (char *)&e->path);
        e->slv++;
    }
    func_00147230(e, func_00213F20());
}
