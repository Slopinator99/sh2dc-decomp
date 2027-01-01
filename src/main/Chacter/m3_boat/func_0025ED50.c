/* BoatCheckSetParameter (src/Chacter/m3_boat.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

typedef struct {
    s8 a;
    s8 b;
    s8 pad2[2];
    s32 c;
    s32 d;
    s8 padC[4];
    f32 p[3];
    s32 s1C;
    s32 s20;
    f32 s24;
    s32 s28;
    s32 s2C;
} Req;
void func_002867D0(SubCharacter *);
void func_00286810(f32);
s32 func_0025DDD0(s32);
void func_0025ECD0(SubCharacter *);
void func_0025ECC0(void);
void func_00135110(Req *, Req *, SubCharacter *, void (*)(void));
extern s8 D_0120D724;
extern union {
    f32 f;
    s32 i;
} D_0120D728;
extern f32 D_0120D730;
extern SubCharacter *D_0120D710;
extern s32 D_003FFA80;
extern s32 D_003FFA88;
extern s32 D_003FFA8C;

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_0025ED50(SubCharacter *e) {
    Req r;
    f32 f;
    register f32 *d;
    register f32 *s;

    func_002867D0(e);
    func_00286810(e->spd);
    d = (f32 *)(ShVec4 *)&e->b_pos;
    s = (f32 *)(ShVec4 *)&e->pos;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    d = (f32 *)(ShVec4 *)&e->b_rot;
    s = (f32 *)(ShVec4 *)&e->rot;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    D_0120D724 = 0;
    if (func_0025DDD0(4) == 0) {
        f = D_0120D728.f - D_0120D730;
        D_0120D728.f = f;
        if (f < 0.0f) {
            D_0120D728.i = 0;
        }
    }
    r.a = 1;
    r.c = 2;
    r.d = 6;
    r.b = 3;
    r.s1C = D_003FFA8C = 0x3F800000;
    r.s20 = D_003FFA80 = 0;
    r.s28 = D_003FFA88 = 0;
    r.p[0] = D_0120D710->pos.x;
    r.p[1] = 50.0f + D_0120D710->pos.y;
    r.p[2] = D_0120D710->pos.z;
    r.s24 = -50.0f + D_0120D710->pos.y;
    r.s2C = 0x44CE4000;
    func_0025ECD0(e);
    func_00135110(&r, &r, e, func_0025ECC0);
}
