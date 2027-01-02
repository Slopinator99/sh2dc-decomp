/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_002D3560[][4]; extern EnLOCAL_DATA enLocalWork_Data[];
void enIKEAnimeSet(EnLOCAL_DATA *); void enSetTimer(EnLOCAL_DATA *, s32); void enemyClearDownFlags(EnLOCAL_DATA *); s32 enIKECountActive(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); f32 *enGetPlayerPos(EnLOCAL_DATA *); void enemySetDownFlags(EnLOCAL_DATA *);
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
static inline void cp3(register f32 *s, register f32 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sd t7, 0(d)
        pcpyud t7, t7, zero
        sw t7, 8(d)
        ASM_REORDER
    }
}
void enIKECtrlWait(EnLOCAL_DATA *dp) {
    f32 *ppos;
    s32 i;
    s32 j;
    f32 d;
    f32 dm;
    EnLOCAL_DATA *tp;
    s32 n;

    switch (dp->slv) {
    case 0:
        enIKEAnimeSet(dp);
        enSetTimer(dp, 0x2A30);
        dp->flag |= 8;
        enemyClearDownFlags(dp);
        dp->slv++;
        break;
    case 1:
        n = enIKECountActive(dp, 1);
        if (n && enReduceTimer(dp) > 0) {
            break;
        }
        ppos = enGetPlayerPos(dp);
        dm = 0.0f;
        for (i = 0; i < 7U; i++) {
            tp = enLocalWork_Data;
            for (j = 0; j < 32; j++, tp++) {
                if (tp != dp && tp->kind == 7 && dxz(D_002D3560[i], &tp->scp->pos.x) < 1000.0f) {
                    j = -1;
                    break;
                }
            }
            if (j == -1) {
                break;
            }
            d = dxz(D_002D3560[i], ppos);
            if (d > dm) {
                dm = d;
                n = i;
            }
        }
        cp3(D_002D3560[n], &dp->scp->pos.x);
        cpv((f32 *)((s8 *)dp->scp + 0xE0), &dp->scp->pos.x);
        dp->scp->rot.y = D_002D3560[n][3];
        dp->mlv = 1;
        dp->slv = 0;
        enemySetDownFlags(dp);
        break;
    }
}
