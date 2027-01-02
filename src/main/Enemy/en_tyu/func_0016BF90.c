/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA D_00588F10[]; extern s32 D_0058B2DC, D_0058B334;
void enTYUSetAnime(EnLOCAL_DATA *, s32); void enAnimePause(EnLOCAL_DATA *); void enFlagSetDead(EnLOCAL_DATA *); void enFlagResetLieDown(EnLOCAL_DATA *); void enFlagResetMoved(EnLOCAL_DATA *); void fogEraseObj(s64); void enEfctSetTYU2D(f32 *, f32 *); void enDeleteCharacter(EnLOCAL_DATA *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void enTYUCtrlDead(EnLOCAL_DATA *dp) {
    f32 pos[4];
    f32 rot[4];

    if (dp->slv == 0) {

#ifdef VERSION_2001
        enAnimePause(dp);
#else
        enTYUSetAnime(dp, 0);
#endif

        enFlagSetDead(dp);
        enFlagResetLieDown(dp);
        enFlagResetMoved(dp);
        fogEraseObj((dp - D_00588F10) + 10);
        dp->slv++;
        if (D_0058B2DC & 2) {
            D_0058B334--;
            cpv(pos, &dp->scp->pos.x);
            cpv(rot, &dp->scp->rot.x);
            enEfctSetTYU2D(&dp->scp->pos.x, &dp->scp->rot.x);
            enDeleteCharacter(dp);
        }
    }
}
