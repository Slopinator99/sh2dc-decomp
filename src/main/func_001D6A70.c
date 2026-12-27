/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x3C4FF0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 v; u8 b4; s8 p5[3]; } Pt; extern Pt *D_00369210[]; extern s32 D_003691A0[]; extern s32 D_01180118, D_01180120, D_01180128, D_01180130, D_01180160, D_01180100; extern f32 D_01180110, D_01180108, D_01180170, D_01180168;
static inline f32 i4f(register s32 i) {
    register f32 r;
    asm {
        ASM_NOREORDER
        qmtc2 i, vf4
        vitof4.x vf4, vf4
        qmfc2 t7, vf4
        mtc1 t7, r
        ASM_REORDER
    }
    return r;
}
s32 func_001D6A70(void) {
    s32 no = D_01180120;
    Pt *p = D_00369210[no];
    s32 v;
    s32 n;
    switch (D_01180128) {
    case 0:
        v = D_00369210[D_01180120][D_01180118].v;
        D_01180170 = i4f(((v >> 19) & 0x1FFF) - 0x1000);
        D_01180168 = i4f(((v >> 6) & 0x1FFF) - 0x1000);
        D_01180130 = 0;
        D_01180128++;
        break;
    case 1:
        if (D_01180130++ == 16) {
            D_01180160 = 1;
            D_01180128++;
            D_01180130 = 0;
        }
        break;
    case 2:
        if (D_01180160 == 2) {
            D_01180128++;
        }
        break;
    case 3:
        p[D_01180118].b4 += 8;
        if (p[D_01180118].b4 == 0x80) {
            D_01180128++;
        }
        break;
    case 4:
        if (D_01180130++ == 24) {
            D_01180130 = 0;
            D_01180118++;
            n = D_01180118;
            if (n == D_003691A0[no]) {
                return 0;
            }
            D_01180128 = 5;
            v = D_00369210[no][n].v;
            D_01180110 = i4f(((v >> 19) & 0x1FFF) - 0x1000);
            D_01180108 = i4f(((v >> 6) & 0x1FFF) - 0x1000);
            D_01180110 -= D_01180170;
            D_01180108 -= D_01180168;
            D_01180100 = 0;
            D_01180160 = 4;
        }
        break;
    case 5:
        if (D_01180160 == 0) {
            D_01180128 = 0;
            D_01180170 += D_01180110;
            D_01180168 += D_01180108;
            D_01180100 = 0;
        }
        break;
    }
    return 1;
}
