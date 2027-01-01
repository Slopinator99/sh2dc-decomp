/* CFLAGS: -O2,p */
#pragma global_optimizer off
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
f32 func_00145010(EnLOCAL_DATA *); s32 func_001453B0(EnLOCAL_DATA *); s32 func_00145DC0(void); f32 func_001757A0(void); void func_0015E120(EnLOCAL_DATA *, s32); s32 func_00149CD0(EnLOCAL_DATA *); void func_0015E1D0(EnLOCAL_DATA *, s32); s32 func_001499B0(EnLOCAL_DATA *); s32 func_00149F90(s32); void func_00145FB0(EnLOCAL_DATA *); void func_00145540(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00145440(EnLOCAL_DATA *); s32 func_001451B0(EnLOCAL_DATA *); void func_00145FD0(EnLOCAL_DATA *); extern s32 D_0058B2DC;
void func_0015D300(EnLOCAL_DATA *dp) {
    f32 d;
    switch (dp->slv) {
    case 0:
        d = func_00145010(dp);
        if (func_001453B0(dp)) {
            if (func_00145DC0() == 2) {
                *(s32 *)((s8 *)dp->scp + 0x16C) = 0;
                *(s32 *)((s8 *)dp->scp + 0x164) = 0;
                d = 0.0f;
                dp->last_atk = 1;
            } else {
                dp->mlv = 5;
                dp->slv = 0;
                break;
            }
        }
        if (d <= 0.0f || (d < 100.0f && func_001757A0() > 0.8f + 0.002f * d)) {
            func_0015E120(dp, func_00149CD0(dp));
        } else {
            func_0015E1D0(dp, func_001499B0(dp));
        }
        if (dp->anim >= 14 && dp->anim <= 21) {
            dp->lie = func_00149F90(dp->anim);
            func_00145FB0(dp);
            if (D_0058B2DC & 4) {
                f32 h = 100.0f;
                func_00145540(dp, 200.0f, 200.0f, h, 200.0f);
            } else {
                func_00145540(dp, 400.0f, 200.0f, 100.0f, 200.0f);
            }
            dp->slv = 2;
        } else {
            dp->slv = 1;
        }
        func_00145440(dp);
        break;
    case 1:
        if (dp->anim_n == -1 && 0.0f == *(f32 *)((s8 *)dp + 0x60)) {
            dp->mlv = 1;
            dp->slv = 0;
        } else if (func_001451B0(dp)) {
            dp->slv = 0;
        }
        break;
    case 2:
        if (dp->anim_n == -1) {
            dp->mlv = 6;
            dp->slv = 0;
            func_00145FD0(dp);
        }
        break;
    }
}
