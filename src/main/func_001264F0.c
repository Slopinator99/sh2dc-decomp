/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; s16 kind; s8 p12[0xE]; f32 x, y, z, w; f32 rx, ry; s8 p38[0x6C]; f32 unkA4; } S;
typedef struct { S *p; s32 p4[2]; } E;
extern s32 D_00406690; extern E D_00406790[];
f32 func_00175440(f32); f32 func_001754F0(f32); void func_00125A90(s32 *, S *, s32, s32);
static inline f32 dist3(register f32 *a, register f32 *b) {
    register f32 d;
    asm {
        ASM_NOREORDER
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s d, d, f8
        lwc1 f10, 4(b)
        mula.s d, d
        lwc1 d, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        sqrt.s d, d
        ASM_REORDER
    }
    return d;
}
S *func_001264F0(S *p) {
    f32 pos[4];
    s32 res[16];
    s32 i;

    pos[0] = p->x + 2500.0f * func_00175440(p->ry);
    pos[1] = p->unkA4;
    pos[2] = p->z + 2500.0f * func_001754F0(p->ry);
    if (D_00406690 == 20) {
        return 0;
    }
    for (i = 0; i < 20 - D_00406690; i++) {
        if (D_00406790[i].p->kind >> 8 == 2) {
            func_00125A90(res, p, i, 1);
            if (res[0] != 1 && res[0] != 2) {
                if (dist3(pos, &D_00406790[i].p->x) <= 2500.0f) {
                    return D_00406790[i].p;
                }
            }
        }
    }
    return 0;
}
