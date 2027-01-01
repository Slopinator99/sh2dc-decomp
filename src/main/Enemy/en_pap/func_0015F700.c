/* CFLAGS: -O2,p --orig-mfc1 */
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma fast_fptosi on
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_0058B2DC;
s32 func_001451B0(EnLOCAL_DATA *); s32 func_001614A0(EnLOCAL_DATA *); void func_00161570(EnLOCAL_DATA *, s32); s32 func_00145790(void); f32 func_00145B00(EnLOCAL_DATA *); void func_001610A0(EnLOCAL_DATA *); void *func_00145A10(EnLOCAL_DATA *); f32 func_00146200(void *, f32, void *); f32 func_00161990(EnLOCAL_DATA *); s32 func_00161290(EnLOCAL_DATA *); f32 func_001461D0(f32, f32); void func_00161920(EnLOCAL_DATA *); void func_001620D0(EnLOCAL_DATA *);
void func_0015F700(EnLOCAL_DATA *dp) {
    s32 t;
    void *p;
    if (func_001451B0(dp) && func_001614A0(dp)) {
        return;
    }
    if (dp->slv == 0) {
        func_00161570(dp, 1);
        dp->slv++;
    } else if (dp->slv == 2 && dp->anim_n == -1) {
        func_00161570(dp, 1);
        dp->slv = 1;
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (func_00145790() && dp->p_dist < 1000.0f) {
        dp->mlv = 1;
        dp->slv = 0;
        return;
    }
#endif
    dp->path.markangle = func_00145B00(dp);
    dp->path.angle = dp->scp->rot.y;
    func_001610A0(dp);
    if (dp->slv != 2) {
        p = func_00145A10(dp);
        dp->anim_s = (s32)(4096.0f * func_00161990(dp) * func_00146200(&dp->scp->pos.x, dp->scp->rot.y, p));
        t = func_00161290(dp);
        if (t == 2) {
            dp->mlv = 4;
            dp->slv = 0;
        } else if (t == 0 && dp->sslv == 0 && (dp->p_dist > 2500.0f || (D_0058B2DC & 1))) {
            dp->mlv = 0;
            dp->slv = 0;
        } else if (func_001461D0(dp->path.markangle, dp->path.angle) > 1.5707964f) {
            func_00161570(dp, 0x1E);
            dp->slv = 2;
        }
    }
    func_00161920(dp);
    func_001620D0(dp);
}
