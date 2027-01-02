/* CFLAGS: -O2,p */
/* enONIAnimeExec: the original name, found by its place between known functions and by its code */
#include "enemy_work.h"
#include "sub_character.h"
void enAnimeExec(EnLOCAL_DATA *e, void *tbl, int n);
void enSetTransWalk(EnLOCAL_DATA *e);
int enemyGetFloorLimit(EnLOCAL_DATA *e);
void enSoundCall(int id, float vol, void *pos);
void enSoundCall3D(int id, float vol, void *pos);
extern char D_00374490[];

void enONIAnimeExec(EnLOCAL_DATA *e) {
    int prev = e->anim_n;

    enAnimeExec(e, D_00374490, 0x1519);
    if (e->anim_n == -1 || (e->flag & 1)) {
        return;
    }
    if (e->anim == 1) {
        enSetTransWalk(e);
        if ((e->anim_s > 0 && ((prev < 0xCE40 && !(e->anim_n < 0xCE40)) || (prev < 0x19C80 && !(e->anim_n < 0x19C80)))) ||
            (e->anim_s < 0 && ((prev > 0xA8C0 && e->anim_n <= 0xA8C0) || (prev > 0x17700 && e->anim_n <= 0x17700)))) {
            if (enemyGetFloorLimit(e) != 0) {
                enSoundCall(0x4978, 1.0f, (char *)e->scp + 0x20);
            } else if (e->flag & 0x1000) {
                enSoundCall3D(0x3EF1, 1.0f, (char *)e->scp + 0x20);
            } else {
                enSoundCall(0x3EF1, 0.8f, (char *)e->scp + 0x20);
            }
        }
    }
    if (e->anim == 4 && ((prev < 0x2EE0 && !(e->anim_n < 0x2EE0)) || (prev < 0xBB80 && !(e->anim_n < 0xBB80)))) {
        enSoundCall(0x3EED, 1.0f, (char *)e->scp + 0x20);
    }
}
