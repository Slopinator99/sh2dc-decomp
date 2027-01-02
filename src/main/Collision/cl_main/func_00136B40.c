/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
#include "Collision/cl_main_local.h"

typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register void *s, register void *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 p; s8 p4[0x1C]; union { u128 q; f32 f[4]; } pos; s32 kind; } Res;
extern s32 D_004C5AB8; extern _CL_DYNAMICWALL_LIST D_004C59B0[]; extern HitRec D_004C5EC0[]; void clCheckColumn2WallHit(Res *, _CL_HITPOLY_PLANE *, void *);
void clCheckHitDynamicWallCollision(void *col, s32 *wh) {
    s32 i;
    s32 ac;
    Res res;
    s32 j;

    ac = D_004C5AB8 == 0 ? 1 : 0;
    for (i = 0; i < D_004C59B0[ac].use; i++) {
        for (j = 0; D_004C59B0[ac].dw[i][j].kind; j++) {
            clCheckColumn2WallHit(&res, &D_004C59B0[ac].dw[i][j], col);
            if (res.p) {
                D_004C5EC0[*wh].id = res.p;
                D_004C5EC0[*wh].x20 = res.kind;
                res.pos.f[1] = 0.0f;
                cpv(&res.pos, (u128 *)&D_004C5EC0[*wh].nrm);
                (*wh)++;
            }
        }
    }
}
