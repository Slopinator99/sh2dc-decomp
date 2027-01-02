/* CFLAGS: -O2,p */
/* clSetCharaHitColumn (src/Collision/cl_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
/* a character in the collision checks: two columns, its movement and how it reacts */
typedef struct {
    _CL_HITPOLY_COLUMN col;
    _CL_HITPOLY_COLUMN wcol;
    SubCharacter *sc;
    s8 p64[0xC];
    f32 opos[4];
    f32 pos[4];
    f32 mvec[4];
    f32 wallcv[4];
    f32 mang;
    s32 wflg;
    s8 pB8[8];
    f32 ccvec[4];
    s16 movflg;
    s16 batflg;
    void *heightfunc;
    s8 pD8[8];
} Hit;

extern Hit D_004C68C0[2][32];
extern s32 D_004CA0C0[2];
extern s32 D_004CA0C8;
void clCollectCharaHeightNormal(void);
f32 shAtan2(f32, f32);
void *func_002984B8(void *, const void *, u32);
#define HIT D_004C68C0[D_004CA0C8][D_004CA0C0[D_004CA0C8]]

void clSetCharaHitColumn(_CL_HITPOLY_COLUMN *a, _CL_HITPOLY_COLUMN *b, SubCharacter *chara, void *func) {
    VuVec move;

    if (a->p[1][3] == 0.0f) {
        HIT.movflg = 0;
    } else {
        HIT.movflg = 1;
    }
    if (b->p[1][3] == 0.0f) {
        HIT.batflg = 0;
    } else {
        HIT.batflg = 1;
    }
    func_002984B8(&HIT.col, a, sizeof(_CL_HITPOLY_COLUMN));
    func_002984B8(&HIT.wcol, b, sizeof(_CL_HITPOLY_COLUMN));
    vuSub(move, &chara->pos.x, &chara->b_pos.x);
    vuSub(HIT.pos, (f32 *)&a->p, move);
    vuSub((f32 *)&HIT.col.p, (f32 *)&a->p, move);
    vuCopy(HIT.opos, (f32 *)&a->p);
    HIT.sc = chara;
    vuSub(HIT.mvec, &chara->pos.x, &chara->b_pos.x);
    if (HIT.mvec[0] == 0.0f && HIT.mvec[2] == 0.0f) {
        HIT.mang = 3.4028235e38f;
    } else {
        HIT.mang = shAtan2(HIT.mvec[0], HIT.mvec[2]);
    }
    *(u128 *)HIT.ccvec = 0;
    if (func == 0) {
        HIT.heightfunc = clCollectCharaHeightNormal;
    } else {
        HIT.heightfunc = func;
    }
    *(u128 *)HIT.wallcv = 0;
    HIT.wflg = 0;
    D_004CA0C0[D_004CA0C8]++;
}
