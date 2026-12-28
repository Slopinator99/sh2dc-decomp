/* CFLAGS: -O2,p */
#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
/* USA and Japan 2001: the whole function; Europe and v2.01 share one between the characters (func_002034B0) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x71]; u8 st; s8 p72[7]; u8 st2; s8 p7A[0xA]; s32 f84; s32 p88; s32 f8C; s8 p90[0x498]; s8 b528; } Pl; extern Pl D_003FF780; extern u8 D_003FF7F0;
s32 func_00107620(s32); void func_001076A0(s32, Pl *); void func_001076E0(s32, Pl *); void func_001075C0(s32 *, s32); void func_001075E0(s32 *, s32);
void func_00117620(void) {
    Pl *p = &D_003FF780;
    switch (D_003FF7F0) {
    case 26:
        if (func_00107620(0x4000000) && p->st != 26) {
            func_001076A0(26, p);
            func_001076E0(26, p);
        }
        break;
    case 27:
        if (func_00107620(0x8000000) && p->st != 27) {
            func_001076A0(27, p);
            func_001076E0(27, p);
            func_001075C0(&p->f8C, 0x40);
        }
        break;
    case 28:
        if (func_00107620(0x10000000)) {
            if (p->st != 28 || p->st2 == 28) {
                func_001076A0(28, p);
                func_001076E0(28, p);
            }
        } else if (func_00107620(0x4000000) && p->st != 26) {
            func_001076A0(26, p);
            func_001076E0(26, p);
            func_001075E0(&p->f84, 0x1000);
            func_001075E0(&p->f84, 0x2000);
            func_001075E0(&p->f84, 0x4000);
            func_001075E0(&p->f84, 0x10000);
            func_001075E0(&p->f84, 0x8000);
            func_001075E0(&p->f84, 0x100);
            func_001075E0(&p->f84, 0x200);
            func_001075E0(&p->f84, 0x800);
            func_001075E0(&p->f84, 0x400);
        }
        break;
    case 29:
        break;
    }
    switch (p->st) {
    case 12:
    case 13:
    case 14:
    case 16:
    case 15:
        p->b528 = 1;
        break;
    default:
        p->b528 = 0;
        break;
    }
}
#else
void func_002034B0(void);

void func_00117620(void) {
    func_002034B0();
}
#endif
