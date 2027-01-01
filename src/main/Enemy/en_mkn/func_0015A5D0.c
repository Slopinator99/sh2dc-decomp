/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_0058B2DC; void func_0014AC60(s32, s32, s32, s32, f32); f32 func_00145010(EnLOCAL_DATA *); s32 func_001453B0(EnLOCAL_DATA *); s32 func_00145DC0(void); f32 func_001757A0(void); s32 func_00149CD0(EnLOCAL_DATA *); void func_0015B9B0(EnLOCAL_DATA *, s32); s32 func_001499B0(EnLOCAL_DATA *); void func_0015BA90(EnLOCAL_DATA *, s32); s32 func_00149F90(s32); void func_00145540(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00145440(EnLOCAL_DATA *); s32 func_001451B0(EnLOCAL_DATA *); void func_00145FD0(EnLOCAL_DATA *);
void func_0015A5D0(EnLOCAL_DATA *dp) {
    f32 d;
    s32 v;
    switch (dp->slv) {
    case 0:
        func_0014AC60(2, 1, (s32)dp->scp + 0x20, 2, 1000.0f);
        d = func_00145010(dp);
        if (func_001453B0(dp)) {
            if (func_00145DC0() == 2) {
                dp->scp->battle.hp_rate = 0.0f;
                dp->scp->battle.hp = 0.0f;
                d = 0.0f;
                dp->last_atk = 1;
            } else {
                dp->mlv = 10;
                dp->slv = 0;
                break;
            }
        }
        if (d <= 0.0f || (d < 100.0f && func_001757A0() > 0.8f + 0.002f * d)) {
            func_0015B9B0(dp, func_00149CD0(dp));
        } else {
            func_0015BA90(dp, func_001499B0(dp));
        }
        if (dp->anim >= 14 && dp->anim < 22) {
            dp->lie = func_00149F90(dp->anim);
            v = D_0058B2DC;
#ifdef VERSION_2001
            if (v & 4) {
                { f32 fa = 250.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; func_00145540(dp, fa, fb, fc, fd); }
            } else {
                { f32 fa = 400.0f; f32 fc = 100.0f; f32 fb = 200.0f; f32 fd = 200.0f; func_00145540(dp, fa, fb, fc, fd); }
#else
            if (v & 0x10) {
                func_00145540(dp, 150.0f, 200.0f, 100.0f, 200.0f);
            } else if (v & 4) {
                { f32 fa = 250.0f; f32 fc = 100.0f; func_00145540(dp, fa, 200.0f, fc, 200.0f); }
            } else {
                func_00145540(dp, 400.0f, 200.0f, 100.0f, 200.0f);
#endif
            }
            dp->slv = 2;
        } else {
            dp->slv = 1;
        }
        func_00145440(dp);
        break;
    case 1:
        if (dp->anim_n == -1 && 0.0f == dp->hb_s) {
            dp->mlv = 5;
            dp->slv = 0;
        } else if (func_001451B0(dp)) {
            dp->slv = 0;
        }
        break;
    case 2:
        if (func_001451B0(dp)) {
            func_00145010(dp);
        }
        if (dp->anim_n == -1) {
            dp->mlv = 11;
            dp->slv = 0;
            func_00145FD0(dp);
        }
        break;
    }
}
