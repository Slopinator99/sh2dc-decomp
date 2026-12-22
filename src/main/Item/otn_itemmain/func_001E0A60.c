/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 a, b; s8 p[18]; } E;
extern E D_011803B0[];
extern s16 D_01180C90, D_01180C94;
void func_001E0A60(void) {
    s32 i, j, st, n;
    for (i = 0; i < D_01180C94; i++) {
        D_011803B0[i].b = 0;
    }
    for (i = D_01180C90, j = 0; i < D_01180C90 + 10; i++, j++) {
        if (D_01180C94 > i) {
            D_011803B0[i].b = j;
        } else {
            D_011803B0[i - D_01180C94].b = j;
        }
    }
}
