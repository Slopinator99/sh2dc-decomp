/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
/* clSetOneBattleResult (src/Collision/cl_main.c, beta debug symbols, align) */

typedef int u128 __attribute__((mode(TI)));

typedef union { u128 q; f32 f[4]; } Vec;

/* An entry of D_004C3500; clBattleCheckExec (clBattleCheckExec) passes one per call. */

/* The hit clBattleCheckExec found for that entry. */
typedef struct {
    s32 type;
    s32 p4[3];
    union {
        Vec pos;  /* types 1 and 2 */
        s32 obj;  /* type 3 */
    } u;
    Vec hobj_wall_nl;
    s32 hobj_wall_pd;
} Hit;

/* An entry of D_004C14B0. */

extern _CL_BATTLE_RESULT D_004C14B0[];
extern s32 D_004C34F0; /* entries used in D_004C14B0 */

/* 16-byte copy through t7, as in clSetThrustBattleResult (clSetThrustBattleResult). */
static inline void copyVec(register Vec *src, register Vec *dst) {
    asm {
        ASM_NOREORDER
        lq t7, 0(src)
        sq t7, 0(dst)
        ASM_REORDER
    }
}

void clSetOneBattleResult(_CL_BATTLE_QUE *que, Hit *hit, Vec *dir) {
    switch (hit->type) {
    case 1:
        D_004C14B0[D_004C34F0].enable = 1;
        D_004C14B0[D_004C34F0].id = (s32)que->sc;
        D_004C14B0[D_004C34F0].atr = 2;
        D_004C14B0[D_004C34F0].kind = que->kind;
        D_004C14B0[D_004C34F0].btlid = que->btlid;
        copyVec(&hit->u.pos, (Vec *)&D_004C14B0[D_004C34F0].pos);
        D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)hit->hobj_wall_pd;
        D_004C34F0++;
        break;
    case 2:
        D_004C14B0[D_004C34F0].enable = 1;
        D_004C14B0[D_004C34F0].id = (s32)que->sc;
        D_004C14B0[D_004C34F0].atr = 3;
        D_004C14B0[D_004C34F0].kind = que->kind;
        D_004C14B0[D_004C34F0].btlid = que->btlid;
        copyVec(&hit->u.pos, (Vec *)&D_004C14B0[D_004C34F0].pos);
        D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)hit->hobj_wall_pd;
        D_004C34F0++;
        break;
    case 3:
        /* two entries: x4 and x34 hold que->u4 and the hit object, then the other way round */
        D_004C14B0[D_004C34F0].enable = 1;
        D_004C14B0[D_004C34F0].id = (s32)que->sc;
        D_004C14B0[D_004C34F0].atr = 1;
        copyVec(&hit->hobj_wall_nl, (Vec *)&D_004C14B0[D_004C34F0].pos);
        D_004C14B0[D_004C34F0].kind = que->kind;
        D_004C14B0[D_004C34F0].btlid = que->btlid;
        D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)hit->u.obj;
        D_004C34F0++;
        D_004C14B0[D_004C34F0].enable = 1;
        D_004C14B0[D_004C34F0].id = hit->u.obj;
        D_004C14B0[D_004C34F0].atr = 4;
        copyVec(&hit->hobj_wall_nl, (Vec *)&D_004C14B0[D_004C34F0].pos);
        copyVec(dir, (Vec *)&D_004C14B0[D_004C34F0].vec);
        D_004C14B0[D_004C34F0].kind = que->kind;
        D_004C14B0[D_004C34F0].btlid = que->btlid;
        D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)((s32)que->sc);
        D_004C34F0++;
        break;
    }
}
