/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x[9]; } Jms; typedef struct { s8 p[4]; s32 x4; } Gl; extern Gl *D_011377A0; s32 func_001B1D50(void *, s32); f32 func_001B1F40(s8 *); f32 func_001B1FA0(s8 *); f32 func_001BAB10(f32, f32, f32, f32, f32, f32);
s32 func_001B1A30(void *el, Jms jms) {
    f32 p[4][2];
    s8 *pp;
    s32 type;
    s32 i;
    f32 w;
    f32 h;

    pp = (s8 *)(D_011377A0->x4 + func_001B1D50(el, 8));
    h = func_001B1F40(pp + 4);
    if (h < 45000.0f && (h > 100.0f + jms.x[1] || h < -500.0f + jms.x[1])) {
        return 0;
    }
    type = func_001B1D50(el, 9);
    p[0][0] = func_001B1FA0(pp);
    p[0][1] = func_001B1FA0(pp + 6);
    if (type == 11) {
        w = func_001B1F40(pp + 10);
        h = func_001B1F40(pp + 12);
        if (jms.x[0] < p[0][0] || !(jms.x[0] V2001(<, <=) p[0][0] + w) || jms.x[2] < p[0][1] || !(jms.x[2] V2001(<, <=) p[0][1] + h)) {
            return 0;
        }
        return 1;
    }
    if (type == 12) {
        type = 3;
    } else {
        type = 4;
    }
    for (i = 1; i < type; i++) {
        p[i][0] = p[0][0] + func_001B1F40(pp + i * 4 + 6);
        p[i][1] = p[0][1] + func_001B1F40(pp + i * 4 + 8);
        if (func_001BAB10(jms.x[0], jms.x[2], p[i - 1][0], p[i - 1][1], p[i][0], p[i][1]) < 0.0f) {
            return 0;
        }
    }
    return !(func_001BAB10(jms.x[0], jms.x[2], p[i - 1][0], p[i - 1][1], p[0][0], p[0][1]) < 0.0f);
}
