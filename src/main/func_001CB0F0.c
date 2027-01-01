/* CFLAGS: -O2,p */
#include "version.h"
#include "each.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern volatile s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 D_01101B80, D_01101B84, D_01101B88, D_01101BA8;
extern s32 D_0117FB48, D_0117FD00, D_0117FD04, D_0117FD08, D_0117FD10, D_0117FD18[], D_0117FD1C[], D_0117FCE8, D_0117FCE0; extern f32 D_0117FD0C, D_0117FD14;
extern u8 D_01236254, D_01236255; extern s8 *D_0117FD84, *D_0117FD88; extern s8 D_003C4860[], D_003C48C0[], D_003C48F0[], D_003C4950[], D_003C49B0[], D_003C49E0[], D_003D3ED0[], D_003D2718[];
s8 *func_001EC130(void); void func_001F0C40(void); void func_001F0D00(s32, f32); s32 func_0025D940(s8 *, s8 *); void func_00225780(void); s32 func_001C6B10(s32, s32); void func_001EA410(s8 *, ...); void func_001CB8A0(void);
#ifdef VERSION_KR
extern s8 D_PAL_003C4960[];
#endif
#ifdef VERSION_PAL
extern s8 D_PAL_003C2B98[], D_PAL_003C5260[], D_PAL_003D4910[];
#endif
void func_001CB0F0(void) {
    s32 i;
    s8 *buf;

    switch (D_01101B8C) {
    case 0:
        D_0117FD00 = -1;
        D_0117FD04 = 0;
        D_0117FD08 = 0;
        D_0117FD10 = 0xFF;
        D_0117FD14 = 0.0f;
        D_0117FD0C = 60.0f;
        for (i = 0; i < 10; i++) {
            D_0117FD18[i] = -1;
        }
        D_0117FD84 = func_001EC130();
        D_0117FD88 = func_001EC130() + 0x80000;
        D_01236254 = 2;
        D_01236255 = 1;
        func_001F0C40();
        func_001F0D00(3, 0.0f);
#if defined(VERSION_2001) && defined(VERSION_PAL)
        D_0117FCE8 = func_0025D940(D_PAL_003C2B98, buf = D_0117FD84);
#elif defined(VERSION_PAL)
        func_001EA410(D_PAL_003C5260);
        D_0117FCE8 = func_0025D940(D_PAL_003D4910, buf = D_0117FD84);
#else
#ifdef VERSION_KR
        func_001EA410(D_PAL_003C4960);
#endif
        D_0117FCE8 = func_0025D940(D_003D3ED0, buf = D_0117FD84);
#endif
        D_0117FCE0 = 0;
        func_00225780();
        D_01101B8C = D_01101B8C + 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 1:
        D_0117FCE0++;
        switch (func_001C6B10(1, D_0117FCE8)) {
        case 1:
            func_001EA410(D_003C4860, D_0117FCE0 / 60, D_0117FCE0 % 60 * 100 / 60);
            D_01101B8C = D_01101B8C + 1;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
            break;
        case 0:
            func_001EA410((s8 *)"title.c:" EACH("709", "726", "726", "705", "663", "663", "663") "> !!! illegal fid=%d\n", D_0117FCE8);
            break;
        case -1:
            if (D_0117FCE0 % 60 == 0) {
                func_001EA410(D_003C48C0, D_0117FCE0 / 60);
            }
            break;
        case -2:
            if (D_0117FCE0 % 60 == 0) {
                func_001EA410(D_003C48F0, D_0117FCE0 / 60);
            }
            break;
        default:
            func_001EA410((s8 *)"title.c:" EACH("722", "739", "739", "718", "676", "676", "676") "> illegal return value\n");
            break;
        }
        break;
    case 2:
        D_0117FCE8 = func_0025D940(D_003D2718, buf = D_0117FD88);
        D_0117FCE0 = 0;
        D_01101B8C = D_01101B8C + 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 3:
        func_001CB8A0();
        D_0117FCE0++;
        switch (func_001C6B10(1, D_0117FCE8)) {
        case 1:
            func_001EA410(D_003C4950, D_0117FCE0 / 60, D_0117FCE0 % 60 * 100 / 60);
            D_01101B88 = D_01101B88 + 1;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
            break;
        case 0:
            func_001EA410((s8 *)"title.c:" EACH("750", "767", "767", "746", "704", "704", "704") "> !!! illegal fid=%d\n", D_0117FCE8);
            break;
        case -1:
            if (D_0117FCE0 % 60 == 0) {
                func_001EA410(D_003C49B0, D_0117FCE0 / 60);
            }
            break;
        case -2:
            if (D_0117FCE0 % 60 == 0) {
                func_001EA410(D_003C49E0, D_0117FCE0 / 60);
            }
            break;
        default:
            func_001EA410((s8 *)"title.c:" EACH("763", "780", "780", "759", "717", "717", "717") "> illegal return value\n");
            break;
        }
        break;
    }
}
