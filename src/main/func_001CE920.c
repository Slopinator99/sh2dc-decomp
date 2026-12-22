/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef double f64; typedef int u128 __attribute__((mode(TI)));
static int func_001CE920(int a0) {
    int r = 8;

    switch (a0) {
    case 1:
        r = 7;
        break;
    case 2:
        return r;
    case 3:
        r = 9;
        break;
    case 4:
        r = 10;
        break;
    }
    return r;
}

typedef struct { s32 on[4]; s32 off[4]; s32 p[4]; } Col;
extern Col D_00366B00[];
extern s32 D_00366870[][8];
void func_001CEA00(s32 a, s32 b) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (b == 0) {
            D_00366870[(s16)func_001CE920(a)][i] = D_00366B00[(s16)func_001CE920(a)].on[i];
        } else {
            D_00366870[(s16)func_001CE920(a)][i] = D_00366B00[(s16)func_001CE920(a)].off[i];
        }
    }
}
extern s32 D_0117FD18[];
extern s32 D_0117FD08;
void func_001CEE40(void) {
    s32 n, i;
    for (n = 1; n < 10; n++) {
        if (D_0117FD18[n] != -1) {
            if (n != D_0117FD08) {
                for (i = 0; i < 4; i++) {
                    D_00366870[(s16)func_001CE920(n)][i] = D_00366B00[(s16)func_001CE920(n)].on[i];
                }
            } else {
                for (i = 0; i < 4; i++) {
                    D_00366870[(s16)func_001CE920(n)][i] = D_00366B00[(s16)func_001CE920(n)].off[i];
                }
            }
        }
    }
}
