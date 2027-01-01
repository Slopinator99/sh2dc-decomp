/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 x, y, z; s8 p2[0x7C]; f32 unkA8; } S;
typedef struct { f32 pos[4], dir[4], unk20, unk24, unk28, len; } L;
extern u8 D_01137C86;
void kari_sh2gde_getspotParams(f32 *, f32 *, f32 *);
f32 shAtan2(f32, f32); f32 shSinF(f32);
static inline f32 dist(register f32 *b, register f32 *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
s32 shBattleSeeHumanLight(S *s) {
    L spot;
    f32 rad;
    f32 ang;
    f32 x;
    f32 l[4];
    f32 c[4];
    f32 d;

    if (D_01137C86 == 0) {
        return -1;
    }
    kari_sh2gde_getspotParams(spot.pos, spot.dir, &spot.unk20);
    ang = shAtan2(spot.dir[2], spot.dir[0]);
    d = 0.5f * spot.len;
    x = d * spot.dir[0];
    l[0] = spot.pos[0] + x;
    x = d * spot.dir[1];
    l[1] = spot.pos[1] + x;
    x = d * spot.dir[2];
    l[2] = spot.pos[2] + x;
    rad = 0.5f * spot.len * shSinF(spot.unk24);
    c[0] = s->x;
    c[2] = s->z;
    c[1] = s->unkA8;
    if (dist(c, l) < rad) {
        return 1;
    }
    return 0;
}
