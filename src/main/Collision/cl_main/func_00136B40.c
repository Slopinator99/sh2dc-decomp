/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register void *s, register void *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 n; _CL_HITPOLY_PLANE *list[32]; } Set;
typedef struct { s32 p; s8 p4[0xC]; u128 pos; s32 kind; s8 p24[0x2C]; } Hit;
typedef struct { s32 p; s8 p4[0x1C]; union { u128 q; f32 f[4]; } pos; s32 kind; } Res;
extern s32 D_004C5AB8; extern Set D_004C59B0[]; extern Hit D_004C5EC0[]; void clCheckColumn2WallHit(Res *, _CL_HITPOLY_PLANE *, void *);
void clCheckHitDynamicWallCollision(void *col, s32 *wh) {
    s32 i;
    s32 ac;
    Res res;
    s32 j;

    ac = D_004C5AB8 == 0 ? 1 : 0;
    for (i = 0; i < D_004C59B0[ac].n; i++) {
        for (j = 0; D_004C59B0[ac].list[i][j].kind; j++) {
            clCheckColumn2WallHit(&res, &D_004C59B0[ac].list[i][j], col);
            if (res.p) {
                D_004C5EC0[*wh].p = res.p;
                D_004C5EC0[*wh].kind = res.kind;
                res.pos.f[1] = 0.0f;
                cpv(&res.pos, &D_004C5EC0[*wh].pos);
                (*wh)++;
            }
        }
    }
}
