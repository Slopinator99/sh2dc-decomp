/* CFLAGS: -O2,p */
#include "enemy_work.h"
#include "sub_character.h"
void func_0014A1F0(EnLOCAL_DATA *e, void *tbl, int n);
void func_0014A6B0(EnLOCAL_DATA *e);
int func_00144B00(EnLOCAL_DATA *e);
void func_0014AB90(int id, float vol, void *pos);
void func_0014ABC0(int id, float vol, void *pos);
extern char D_00374490[];

void func_00213AF0(EnLOCAL_DATA *e) {
    int prev = e->anim_n;

    func_0014A1F0(e, D_00374490, 0x1519);
    if (e->anim_n == -1 || (e->flag & 1)) {
        return;
    }
    if (e->anim == 1) {
        func_0014A6B0(e);
        if ((e->anim_s > 0 && ((prev < 0xCE40 && !(e->anim_n < 0xCE40)) || (prev < 0x19C80 && !(e->anim_n < 0x19C80)))) ||
            (e->anim_s < 0 && ((prev > 0xA8C0 && e->anim_n <= 0xA8C0) || (prev > 0x17700 && e->anim_n <= 0x17700)))) {
            if (func_00144B00(e) != 0) {
                func_0014AB90(0x4978, 1.0f, (char *)e->scp + 0x20);
            } else if (e->flag & 0x1000) {
                func_0014ABC0(0x3EF1, 1.0f, (char *)e->scp + 0x20);
            } else {
                func_0014AB90(0x3EF1, 0.8f, (char *)e->scp + 0x20);
            }
        }
    }
    if (e->anim == 4 && ((prev < 0x2EE0 && !(e->anim_n < 0x2EE0)) || (prev < 0xBB80 && !(e->anim_n < 0xBB80)))) {
        func_0014AB90(0x3EED, 1.0f, (char *)e->scp + 0x20);
    }
}
