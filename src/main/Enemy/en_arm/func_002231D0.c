/* CFLAGS: -O2,p */
#include "version.h"
/* enARMCtrlTurn (src/Enemy/en_arm.c, beta debug symbols) */
typedef struct {
    char pad00[0x34];
    float rot;          /* 0x34 */
} Model;
typedef struct Enemy {
    char pad00[2];
    signed char x2;     /* 0x02 */
    signed char x3;     /* 0x03 */
    char pad04[5];
    signed char x9;     /* 0x09 */
    char pad0A[2];
    short xC;           /* 0x0C */
    char pad0E[6];
    int x14;            /* 0x14 */
    char pad18[8];
    Model *model;       /* 0x20 */
    float x24;          /* 0x24 */
    float x28;          /* 0x28 */
    char pad2C[0x70];
    float x9C;          /* 0x9C */
    char padA0[0x48];
    signed char xE8;    /* 0xE8 */
    char padE9;
    signed char xEA;    /* 0xEA */
    char padEB[2];
    signed char xED;    /* 0xED */
} Enemy;
int func_001451B0(Enemy *e);        /* enCheckDamage */
void func_00148680(float r, void *p);   /* enInitPath */
int func_00223800(Enemy *e);
void func_00223AD0(Enemy *e, int m);
void func_00145690(Enemy *e);       /* enAttackStart */
void func_001456D0(Enemy *e, int n);    /* enAttackCheck */
void func_00223EB0(Enemy *e);       /* enARMGetMoveSpeed */
void func_00147170(float *ang, float s);    /* enMoveAngle */
void func_00223690(Enemy *e);

void func_002231D0(Enemy *e) {
    float d;

    if (func_001451B0(e) != 0) {
        e->x2 = 2;
        e->x3 = 0;
        return;
    }
    if (e->x3 == 0) {
        func_00148680(e->model->rot, &e->x24);
        e->x14 = -1;
        if (e->xE8 == -1) {
            if (e->x9 == 7 || e->x9 == 10 || e->x9 == 11) {
                e->xE8 = 0;
            } else {
                e->xE8 = 1;
            }
        }
        if (func_00223800(e) == 2) {
            func_00223AD0(e, 5 - e->xE8);
            func_00145690(e);
        } else {
            func_00223AD0(e, 3 - e->xE8);
        }
        e->x3++;
    }
    if (e->x9 == 4) {
        func_001456D0(e, V2001(0x46, 0x40));
    } else if (e->x9 == 5) {
        func_001456D0(e, V2001(0x47, 0x41));
    }
    func_00223EB0(e);
    if (!(e->x9C <= 5000.0f)) {
        e->xC /= 4;
        e->xEA = 4;
    }
    d = 0.05235988f * e->xED;
    e->x28 = e->x24 + d;
    func_00147170(&e->x24, 0.05235988f);
    e->model->rot = e->x24;
    func_00223690(e);
    if (e->x14 == -1) {
        if (++e->x3 < 4) {
            if (func_00223800(e) == 2) {
                func_00223AD0(e, 5 - e->xE8);
                func_00145690(e);
            } else {
                func_00223AD0(e, 3 - e->xE8);
            }
        } else {
            e->x2 = 0;
            e->x3 = 0;
            asm { nop }
        }
    }
}
