/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enWaitAllInsect (src/Enemy/en_insect.c, beta debug symbols) */
void func_0014ABF0(int id);
void func_00144790(EnLOCAL_DATA *e);
extern EnLOCAL_DATA D_00588F10[];
extern float D_0120E340[4];
extern signed char D_0120E338;
extern unsigned int D_0058B2DC;

void func_0026FBD0(void) {
    EnLOCAL_DATA *e = D_00588F10;
    int found = 0;
    int i;
    register float *s;
    register float *d;

    if (D_0120E338 != 0) {
        return;
    }
    if (D_0058B2DC & 2) {
        for (i = 0; i < 32; i++, e++) {
            if (e->kind == 0xF && e->mlv < 3) {
                s = &e->scp->pos.x;
                d = D_0120E340;
                asm {
                    ASM_NOREORDER
                    lq t7, 0(s)
                    sq t7, 0(d)
                    ASM_REORDER
                }
                D_0120E338 = found = 1;
                break;
            }
        }
    }
    if (found) {
        func_0014ABF0(0x49B2);
    }
    for (i = 0; i < 32; i++, e++) {
        if (e->kind == 0xF) {
            if (e->mlv == 2) {
                for (e = D_00588F10, i = 0; i < 32; i++, e++) {
                    if (e->kind == 0xF) {
                        func_00144790(e);
                    }
                }
                return;
            }
            e->sslv = -1;
        }
    }
}
