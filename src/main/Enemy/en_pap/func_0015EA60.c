/* CFLAGS: -O2,p */
/* DATA: 0x2D3AE0 */
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_00144AD0(void); void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00144DA0(EnLOCAL_DATA *, f32, f32); void func_00161570(EnLOCAL_DATA *, s32); void func_00145FF0(EnLOCAL_DATA *); void func_0014AA70(EnLOCAL_DATA *); void func_00144D60(EnLOCAL_DATA *, s32); s32 func_001457B0(EnLOCAL_DATA *); void func_00145960(EnLOCAL_DATA *);
void func_0015EA60(EnLOCAL_DATA *dp) {
    s32 mode;
    f32 vit[5] = { 500.0f, 750.0f, 1000.0f, 2000.0f, 4000.0f };
    f32 end[5] = { 150.0f, 285.0f, 380.0f, 500.0f, 600.0f };
    f32 vit2[5] = { 900.0f, 2500.0f, 5000.0f, 7000.0f, 10000.0f };
    f32 end2[5] = { 300.0f, 400.0f, 600.0f, 800.0f, 1000.0f };
    mode = func_00144AD0();
    dp->kind2 = 1;
    switch (dp->scp->en_first_status) {
    case 6:
        dp->mlv = 2;
        dp->slv = 0;
        func_00144DA0(dp, vit2[mode], end2[mode]);
        dp->sslv = 1;
        break;
    case 13:
        dp->sslv = 1;
        dp->flag = 0x8000;
        func_00161570(dp, 0x1A);
        func_00145510(dp, 300.0f, 250.0f, 125.0f, 125.0f);
        dp->type = 4;
        func_00145FF0(dp);
        func_0014AA70(dp);
        dp->mlv = 9;
        dp->slv = 0;
        return;
    case 5:
        func_00161570(dp, 0x1B);
        dp->mlv = 9;
        dp->slv = 0;
        return;
    default:
        dp->mlv = 1;
        dp->slv = 0;
        func_00144DA0(dp, vit[mode], end[mode]);
        dp->sslv = 0;
        break;
    }
    func_00145510(dp, 400.0f, 650.0f, 600.0f, 650.0f);
    dp->type = 3;
    func_00161570(dp, 2);
    func_00144D60(dp, 1);
    if (func_001457B0(dp)) {
        func_00145960(dp);
    }
}
