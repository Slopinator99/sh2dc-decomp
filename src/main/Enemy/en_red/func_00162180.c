/* CFLAGS: -O2,p */
/* DATA: 0x2D3D10 */
#pragma global_optimizer off
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_00144AD0(void); void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); void func_0011E120(SubCharacter *, s32); s32 func_00146B90(s32); void func_00144DA0(EnLOCAL_DATA *, f32, f32); void func_00145ED0(EnLOCAL_DATA *); void func_00164CB0(EnLOCAL_DATA *, s32); s32 func_001457B0(EnLOCAL_DATA *); void func_00145960(EnLOCAL_DATA *);
void func_00162180(EnLOCAL_DATA *dp) {
    f32 vit[5] = { 600.0f, 2400.0f, 4000.0f, 5000.0f, 7000.0f };
    f32 end[5] = { 200.0f, 700.0f, 1000.0f, 1200.0f, 1500.0f };
    s32 mode;
    f32 hp;
    f32 ep;
    mode = func_00144AD0();
    {
        f32 h = 900.0f;
        func_00145510(dp, 150.0f, h, 800.0f, 850.0f);
    }
    dp->type = 3;
    func_0011E120(dp->scp, 1);
    switch (dp->scp->en_first_status) {
    case 6:
        dp->mlv = 1;
        dp->slv = 0;
        dp->sslv = 2;
        hp = vit[mode];
        ep = 0.3f * end[mode];
        {
            s16 tim[5] = { 20, 90, 180, 300, 600 };
            *(s32 *)((s8 *)dp + 0xC4) = func_00146B90(tim[func_00144AD0()] * 60);
        }
        break;
    case 12:
        dp->kind2 = 4;
        dp->sslv = 0;
        func_00144DA0(dp, 1000000.0f, 1000000.0f);
        func_0011E120(dp->scp, 0);
        func_00145ED0(dp);
        return;
    case 15:
        dp->kind2 = 4;
        dp->sslv = 1;
        func_00144DA0(dp, 1000000.0f, 1000000.0f);
        return;
    default:
        dp->mlv = 0;
        dp->slv = 0;
        dp->sslv = 0;
        hp = 1000000.0f;
        ep = end[mode];
        func_00145ED0(dp);
        *(s32 *)((s8 *)dp + 0xC0) = 2;
        break;
    }
    dp->kind2 = 1;
    func_00144DA0(dp, hp, ep);
    func_00164CB0(dp, 1);
    if (func_001457B0(dp)) {
        func_00145960(dp);
    }
}
