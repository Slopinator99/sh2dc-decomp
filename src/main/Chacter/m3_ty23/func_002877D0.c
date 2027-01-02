/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
static s32 EnemyTY23Init(SubCharacter *s) { return 0; }
void SCStayModelSwitch(SubCharacter *, s32);
s32 fptodp(f32);
void shCharacterWorldScreenObjectSetNew(SubCharacter *, s32);
s32 enemyGetKindIndex(s16);
void *enemyGetFreeWork(s32);
void enemyInitWork(void *, SubCharacter *);
void EnemyTY23Function(SubCharacter *s) {
    void *dp;
    switch (s->step) {
    case 0:
        if (s->battle.status & 0x400) {
            EnemyTY23Init(s);
            SCStayModelSwitch(s, 1);
            shCharacterWorldScreenObjectSetNew(s, fptodp(1.0f));
            dp = enemyGetFreeWork(enemyGetKindIndex(s->kind));
            s->enemy_p = dp;
            enemyInitWork(dp, s);
            s->eye_y = s->center_y = s->pos.y - 50.0f;
            s->step++;
        }
        break;
    case 1:
        break;
    }
}
