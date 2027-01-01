/* CFLAGS: -O2,p */
/* DATA: 0x2D3720 */
/* RODATA: 0x3C2370 */
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_00144AD0(void); void func_00144D60(EnLOCAL_DATA *, s32); s32 func_00144980(void); void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); void func_0015B9B0(EnLOCAL_DATA *, s32); void func_00144DA0(EnLOCAL_DATA *, f32, f32); void func_00145560(EnLOCAL_DATA *, f32, f32); s32 func_001457B0(EnLOCAL_DATA *); void func_00145960(EnLOCAL_DATA *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void func_001580F0(EnLOCAL_DATA *dp) {
    f32 rate;
    s32 mode;
    f32 endu[5] = { 400.0f, 400.0f, 700.0f, 1500.0f, 9999.0f };
    f32 vita[5] = { 10.0f, 190.0f, 285.0f, 380.0f, 450.0f };
    mode = func_00144AD0();
    dp->kind2 = 1;
    dp->mlv = 0;
    dp->slv = 0;
    func_00144D60(dp, 0);
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    {
        f32 *p = (f32 *)dp->scp;
        asm {
            lq t7, 32(p)
            sq t7, 192(dp)
        }
    }
#else
    cpv(&dp->u.mkn.stpos[0], &dp->scp->pos.x);
#endif
    switch (func_00144980()) {
    case 0:
        dp->sslv = 0;
        break;
    default:
        dp->sslv = 4;
        break;
    }
    {
        f32 fb = 800.0f;
        f32 fc = 750.0f;
        f32 fa = 150.0f;
        f32 fd = 750.0f;
        func_00145510(dp, fa, fb, fc, fd);
    }
    dp->type = 2;
    func_0015B9B0(dp, 1);
    switch (dp->scp->en_first_status) {
    case 1:
        rate = 1.2f;
        break;
    case 2:
        rate = 0.5f;
        break;
    case 4:
        dp->sslv = 5;
    case 3:
        rate = 0.3f;
        dp->mlv = 11;
        dp->slv = 0;
        func_0015B9B0(dp, 0x1A);
        { V2001S(f32 fb = 200.0f; f32 fd = 200.0f; f32 fa = 250.0f; f32 fc = 100.0f;, f32 fb = 200.0f; f32 fd = 200.0f; f32 fa = 250.0f; f32 fc = 100.0f;, f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 250.0f;) func_00145510(dp, fa, fb, fc, fd); }
        break;
    case 5:
        dp->mlv = 12;
        dp->slv = 0;
        func_0015B9B0(dp, dp->lie + 0x1A);
        return;
    case 13:
        func_0015B9B0(dp, 0x1E);
        dp->mlv = 12;
        dp->slv = 0;
        rate = 0.0f;
        break;
    case 14:
        func_0015B9B0(dp, 0x1F);
        dp->mlv = 12;
        dp->slv = 0;
        rate = 0.0f;
        break;
    case 10:
        dp->sslv = 2;
        dp->mlv = 2;
        dp->slv = 0;
        func_0015B9B0(dp, 0x1C);
        dp->flag |= 2;
        dp->lie = 1;
        rate = 1.0f;
        break;
    case 11:
        dp->sslv = 3;
        dp->mlv = 3;
        dp->slv = 0;
        func_0015B9B0(dp, 0x1C);
        dp->flag |= 2;
        dp->lie = 1;
        rate = 1.0f;
        break;
    case 9:
        dp->sslv = 6;
        dp->mlv = 1;
        dp->slv = 0;
        rate = 0.7f;
        break;
    default:
        rate = 1.0f;
        break;
    }
    func_00144DA0(dp, rate * endu[mode], rate * vita[mode]);
    {
#ifdef VERSION_2001
        f32 fa = 1500.0f;
        f32 fb = 2000.0f;
#else
        f32 fb = 2000.0f;
        f32 fa = 1500.0f;
#endif
        func_00145560(dp, fa, fb);
    }
    if (func_001457B0(dp)) {
        func_00145960(dp);
    }
}
