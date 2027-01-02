/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enWaitAllInsect (src/Enemy/en_insect.c, beta debug symbols) */
void enSoundStop(int id);
void enDeleteEnemy(EnLOCAL_DATA *e);
extern EnLOCAL_DATA enLocalWork_Data[];
extern float D_0120E340[4];
extern signed char D_0120E338;
extern unsigned int enLocalWork_Status;

void enWaitAllInsect(void) {
    EnLOCAL_DATA *e = enLocalWork_Data;
    int found = 0;
    int i;
    register float *s;
    register float *d;

    if (D_0120E338 != 0) {
        return;
    }
    if (enLocalWork_Status & 2) {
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
        enSoundStop(0x49B2);
    }
    for (i = 0; i < 32; i++, e++) {
        if (e->kind == 0xF) {
            if (e->mlv == 2) {
                for (e = enLocalWork_Data, i = 0; i < 32; i++, e++) {
                    if (e->kind == 0xF) {
                        enDeleteEnemy(e);
                    }
                }
                return;
            }
            e->sslv = -1;
        }
    }
}
