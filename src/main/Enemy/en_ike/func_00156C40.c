/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_001451B0(EnLOCAL_DATA *); s32 func_00145790(void); void func_001453F0(EnLOCAL_DATA *); void func_00145540(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00157B00(EnLOCAL_DATA *); void func_00157EF0(EnLOCAL_DATA *, s32); void func_00145690(EnLOCAL_DATA *); void func_00145F50(EnLOCAL_DATA *); void func_001456D0(EnLOCAL_DATA *, s32); void func_00146BD0(EnLOCAL_DATA *, s32); s32 func_00145EA0(void); void func_00145750(EnLOCAL_DATA *, s32); s32 func_00146C30(EnLOCAL_DATA *); s32 func_00175770(void); void func_0014AB90(s32, f32 *, f32); void func_00145F70(EnLOCAL_DATA *); void func_00158040(EnLOCAL_DATA *);
void func_00156C40(EnLOCAL_DATA *dp) {
    if (func_001451B0(dp)) {
        if (func_00145790()) {
            func_001453F0(dp);
        } else {
            dp->mlv = 9;
            dp->slv = 0;
            { f32 fa = 600.0f; func_00145540(dp, 150.0f, 500.0f, 500.0f, fa); }
            dp->flag &= ~0x8000;
            return;
        }
    }
    switch (dp->slv) {
    case 0:
        func_00157B00(dp);
        func_00157EF0(dp, 2);
        func_00145540(dp, 150.0f, V2001S(625.0f, 625.0f, 600.0f), 400.0f, 600.0f);
        func_00145690(dp);
        dp->flag |= 0x8000;
        func_00145F50(dp);
        dp->slv++;
        break;
    case 1:
        func_00157B00(dp);
        func_001456D0(dp, V2001(60, 54));
        if (dp->anim_n == -1) {
            dp->u.ike.pipe_count = 0;
            if (dp->flag & 4) {
                func_00157EF0(dp, 6);
                dp->slv = 4;
            } else {
                func_00157EF0(dp, 3);
                dp->slv++;
            }
        }
        break;
    case 2:
        if (dp->anim_n == -1) {
            func_00157EF0(dp, 4);
            func_00145690(dp);
            func_00146BD0(dp, 0x78);
            dp->flag &= ~0x8000;
            dp->slv++;
        }
        break;
    case 3:
        if (func_00145EA0() == 3) {
            dp->mlv = 8;
            dp->slv = 0;
            break;
        }
        func_00145750(dp, V2001(0x3D, 0x37));
        if (func_00146C30(dp) <= 0) {
            { s32 k = 0x4848 + ((func_00175770() >> 10) & 1); f32 v = 1.0f; f32 *q = &dp->scp->pos.x;
 func_0014AB90(k, q, v); }
            func_00146BD0(dp, 0x78);
        }
        if (!func_00145790()) {
            func_00157EF0(dp, 5);
            dp->slv++;
        }
        break;
    case 4:
        if (dp->anim_n == -1) {
            dp->mlv = 2;
            dp->slv = 0;
            dp->flag &= ~0x8000;
            func_00145F70(dp);
            func_00145540(dp, 150.0f, V2001S(710.0f, 725.0f, 775.0f), 500.0f, 600.0f);
        }
        break;
    }
    func_00158040(dp);
}
