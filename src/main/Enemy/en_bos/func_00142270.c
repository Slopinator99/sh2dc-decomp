/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
/* DATA: 0x002D2CF0 */
extern u32 D_011377FC; s32 func_00144AD0(void); void func_00144DA0(EnLOCAL_DATA *, f32, f32); void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00143BA0(EnLOCAL_DATA *, s32); void func_0026FB50(void);
void func_00144D60(EnLOCAL_DATA *); void func_001513F0(EnLOCAL_DATA *); s32 func_001527A0(void); void func_00151C90(EnLOCAL_DATA *, s32);
void func_00142270(EnLOCAL_DATA *dp) {
    s32 mode;
    f32 vit[5] = {1200.0f, 4000.0f, 8000.0f, 20000.0f, 30000.0f};
    mode = func_00144AD0();
    dp->kind2 = 1;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    { f32 v = vit[mode]; func_00144DA0(dp, v, v); }
#else
    func_00144DA0(dp, vit[mode], vit[mode]);
#endif
    func_00145510(dp, 250.0f, 800.0f, 100.0f, -150.0f);
    dp->type = 2;
    dp->flag |= 0x402;
    if (mode < 3) {
        dp->u.bos.end_count = 1800;
    } else {
        dp->u.bos.end_count = 18000;
    }
    if (dp->scp->en_first_status == 13) {
        func_00143BA0(dp, 9);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#ifndef VERSION_2001
        { f32 fa = 350.0f; f32 fc = 75.0f; f32 fb = 150.0f; func_00145510(dp, fa, fb, fc, fb); }
#elif defined(VERSION_PAL)
        { f32 fa = 350.0f; f32 fc = 75.0f; f32 fb = 150.0f; func_00145510(dp, fa, fb, fc, fb); }
#else
        { f32 a = 350.0f; f32 c = 75.0f; func_00145510(dp, a, 150.0f, c, 150.0f); }
#endif
#else
        func_00145510(dp, 350.0f, 150.0f, 75.0f, 150.0f);
#endif
        dp->type = 4;
        dp->flag |= 0x10;
        dp->mlv = 5;
        dp->slv = 0;
        func_0026FB50();
    } else {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        dp->mlv = 0;
        dp->slv = 0;
        asm { nop }
    }
#else
        dp->mlv = 0;
        dp->slv = 0;
    }
#endif
#ifndef VERSION_2001
    D_011377FC &= ~0x20000;
#endif
}
