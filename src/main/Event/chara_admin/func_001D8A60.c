/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct Sc { s8 p0[0x10]; s16 kind; s8 p12[0x1CA]; struct Sc *next; } Sc;
Sc *func_001D1790(void); void func_001D16A0(Sc *, s32, s32);
void func_001D8A60(void) {
    Sc *next;
    Sc *scp;
    for (scp = func_001D1790(); scp != 0; scp = next) {
        next = scp->next;
        switch (scp->kind) {
        case 0x104: case 0x106: case 0x107: case 0x108: case 0x109: case 0x10A: case 0x10B: case 0x10C: case 0x10D: case 0x120: case 0x121:
        case 0x821: case 0x822: case 0x823: case 0x824: case 0x825: case 0x826: case 0x827: case 0x828: 
#ifndef VERSION_2001
case 0x82B:
#endif
case V2001S(0x829, 0x82B, 0x829): 
#ifndef VERSION_2001
case 0x82A:
#endif
            func_001D16A0(scp, 0, 0);
            break;
        }
    }
}
