/* CFLAGS: -O2,p */
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
f32 func_00157EF0(EnLOCAL_DATA *, s32); f32 func_00157F60(EnLOCAL_DATA *); void func_00146BD0(EnLOCAL_DATA *, s32); void func_00148680(f32 *, f32); void func_001755A0(f32 *, f32, f32); s32 func_00146C30(EnLOCAL_DATA *); void func_00158040(EnLOCAL_DATA *);
void func_00155B80(EnLOCAL_DATA *dp) {
    f32 *y;
    f32 *q;
    switch (dp->slv) {
    case 0:
        if (!(dp->scp->pos.y < -1640.0f)) {
            dp->mlv = 2;
            dp->slv = 0;
            return;
        }
        func_00157EF0(dp, 1);
        dp->flag |= 8;
        dp->slv++;
    case 1:
        q = &dp->scp->pos.x;
        y = q + 1;
        if (!(dp->scp->pos.y < -1640.0f)) {
            *y = -1640.0f;
            func_00146BD0(dp, 60);
            { SubCharacter *c = dp->scp; func_00148680(y = &dp->path.angle, c->rot.y); }
            dp->slv++;
        } else {
            dp->vec[1] = 250.0f;
        }
        break;
    case 2:
        func_001755A0(&dp->vec[0], dp->scp->rot.y, func_00157F60(dp));
        if (func_00146C30(dp) <= 0) {
            dp->flag &= ~8;
            dp->mlv = 2;
            dp->slv = 0;
        }
        break;
    }
    func_00158040(dp);
}
