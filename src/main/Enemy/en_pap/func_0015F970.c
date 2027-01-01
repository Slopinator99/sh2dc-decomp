/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
static inline s32 f2i(register f32 x) {
    register s32 r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
s32 func_001451B0(EnLOCAL_DATA *); s32 func_001453B0(EnLOCAL_DATA *); s32 func_001614A0(EnLOCAL_DATA *); f32 func_00145010(EnLOCAL_DATA *); void func_00161570(EnLOCAL_DATA *, s32); void func_00145540(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00146BD0(EnLOCAL_DATA *, s32); f32 func_00145B00(EnLOCAL_DATA *); void func_001610A0(EnLOCAL_DATA *); s32 func_00146C30(EnLOCAL_DATA *); f32 func_00146200(f32 *, f32, f32 *); f32 *func_00145A10(EnLOCAL_DATA *); f32 func_00161990(EnLOCAL_DATA *); s32 func_00161290(EnLOCAL_DATA *); void func_00145FB0(EnLOCAL_DATA *); s32 func_00145790(void); f32 func_001751B0(f32); void func_00161920(EnLOCAL_DATA *); void func_001620D0(EnLOCAL_DATA *);
void func_0015F970(EnLOCAL_DATA *dp) {
    f32 d;
    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            if (func_001614A0(dp)) {
                return;
            }
        } else if (dp->last_atk == 2 || dp->last_atk == 1) {
            dp->scp->battle.damage *= 0.4f;
            func_00145010(dp);
            if (dp->scp->battle.hp <= 0.0f || ++dp->u.pap.dc >= 8) {
                dp->mlv = 5;
                dp->slv = 0;
                return;
            }
        } else {
            dp->mlv = 5;
            dp->slv = 0;
            return;
        }
    }
    if (dp->slv == 0) {
        func_00161570(dp, 1);
        { f32 fa = 200.0f; func_00145540(dp, fa, 650.0f, 600.0f, 650.0f); }
        func_00146BD0(dp, 300);
        dp->u.pap.dc = 0;
        dp->slv++;
    } else if (dp->slv == 2 && dp->anim_n == -1) {
        func_00161570(dp, 1);
        dp->mlv = 2;
        dp->slv = 0;
    }
    dp->path.markangle = func_00145B00(dp);
    dp->path.angle = dp->scp->rot.y;
    func_001610A0(dp);
    if (func_00146C30(dp) <= 0) {
        dp->mlv = 2;
        dp->slv = 0;
#ifndef VERSION_2001
        { f32 fb = 650.0f; f32 fc = 600.0f; func_00145540(dp, 400.0f, fb, fc, 650.0f); }
#elif defined(VERSION_PAL)
        { f32 fb = 650.0f; f32 fc = 600.0f; func_00145540(dp, 400.0f, fb, fc, 650.0f); }
#else
        { f32 a = 400.0f; f32 c = 600.0f; f32 d = 650.0f; func_00145540(dp, a, 650.0f, c, d); }
#endif
        return;
    }
    if (dp->slv != 2) {
        d = func_00146200(&dp->scp->pos.x, dp->scp->rot.y, func_00145A10(dp));
        {
            f32 q = 5120.0f * func_00161990(dp);
            q *= d;
            dp->anim_s = f2i(q);
        }
        if (func_00161290(dp) == 2) {
            func_00145FB0(dp);
            dp->mlv = 4;
            dp->slv = 0;
        }
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (func_00145790()) {
        dp->path.markangle = func_001751B0(3.1415927f + func_00145B00(dp));
        dp->mlv = 1;
        dp->slv = 0;
        func_00161570(dp, 30);
        dp->slv = 3;
    }
#endif
    func_00161920(dp);
    func_001620D0(dp);
}
