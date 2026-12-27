/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_003FF780; extern u8 D_003FF7F0, D_003FFCAC, D_003FFAA9; u16 *func_00120DE0(s32, s32); s16 func_00120B10(s32, s32); void func_00208880(s32);
void func_00279DF0(void) {
    V2001(u16 *an;, s16 k;)
    s16 fr;
    V2001(s16 k;, u16 *an;)
    s32 n;
    an = func_00120DE0(D_003FF780, 1);
    k = -1;
    fr = func_00120B10(D_003FF780, 1);
    switch (D_003FF7F0) {
    case 0x1C:
        switch (D_003FFCAC) {
#ifndef VERSION_2001
        case 9:
            switch (*an) {
            case 0x5276:
                k = 6;
                break;
            case 0x5275:
                k = 1;
                break;
            }
            break;
#endif
        case 1:
            switch (*an) {
            case 0xD0:
                k = 0x10;
                break;
            case 0xCF:
                k = 1;
                break;
            }
            break;
        case 2:
            if (*an != 0x104) {
                k = 0x16;
            }
            break;
        case 3:
            if (*an == 0x130) {
                k = 5;
            }
            break;
        }
        break;
    }
    if (k >= 0) {
        if (fr >= k) {
            if (!D_003FFAA9) {
#ifdef VERSION_2001
                if (D_003FFCAC == 3) {
                    n = 4;
                } else {
                    n = 1;
                }
#else
                switch (D_003FFCAC) {
                case 3:
                    n = 4;
                    break;
                case 9:
                    n = 10;
                    break;
                default:
                    n = 1;
                    break;
                }
#endif
                for (; n > 0; n--) {
                    func_00208880(D_003FFCAC);
                }
            }
            D_003FFAA9 = 1;
        } else {
            D_003FFAA9 = 0;
        }
    }
}
