/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
/* enONICtrlWait (src/Enemy/en_oni.c, beta debug symbols) */
typedef struct {
    char pad00[0x20];
    float pos[4];       /* 0x20 */
    char pad30[4];
    float rot;          /* 0x34 */
} Model;
typedef struct Enemy {
    char pad00[2];
    signed char x2;     /* 0x02 */
    signed char x3;     /* 0x03 */
    char pad04[0x1C];
    Model *model;       /* 0x20 */
    char x24[0x78];     /* 0x24 */
    float x9C;          /* 0x9C */
    char padA0[0x28];
    struct Enemy *xC8;  /* 0xC8 */
} Enemy;
int func_001451B0(Enemy *e);        /* enCheckDamage */
int func_00213170(Enemy *e);
int func_001453B0(Enemy *e);
void func_00213D60(Enemy *e);
int func_00213520(Enemy *e);
float func_00145B00(Enemy *e);
float func_001461D0(float a, float b);
int func_00213980(Enemy *e);
void func_00213A60(Enemy *e, int m);
void func_00148680(float r, void *p);
float func_00213F20(void);
void func_00147230(Enemy *e, float s);

void func_00211AA0(Enemy *e) {
    register float d;
    float a;
    int k;

    if (func_001451B0(e) != 0) {
        if (func_00213170(e) != 0) {
            return;
        }
        if (func_001453B0(e) != 0) {
            e->x2 = 9;
            e->x3 = 0;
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
            e->x2 = 7;
            e->x3 = 0;
        } else {
            e->x2 = 6;
            e->x3 = 0;
            asm { nop }
        }
        return;
    }
    if (k == 4) {
        e->x2 = 7;
        e->x3 = 0;
        return;
    }
    if (!(e->x9C <= 2500.0f)) {
        e->x2 = 1;
        e->x3 = 0;
        return;
    }
    a = func_00145B00(e);
    if (func_001461D0(a, func_00145B00(e->xC8)) < 1.7453293f) {
        if (func_00213980(e) != 0) {
            e->x2 = 3;
            e->x3 = 0;
        } else {
            e->x2 = 2;
            e->x3 = 0;
        }
        return;
    }
    if (e->x3 == 0) {
        func_00213A60(e, 2);
        func_00148680(e->model->rot, e->x24);
        e->x3++;
    }
    func_00147230(e, func_00213F20());
}
