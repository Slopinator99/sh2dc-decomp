/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 dir[4]; f32 col[4]; } L;
extern L D_00E55CE0[]; extern s16 D_00E55CC2, D_00E55CC4;
s32 func_001849B0(void); void func_002BDE38(f32 *, f32 *); void func_002BDDF0(f32 *, f32 *, f32);
s32 func_00183AE0(f32 *dir, f32 *col, s32 n) {
    s32 k;
    if (n < 0) {
        k = -n;
    } else {
        k = n;
    }
    if (k < 3) {
        switch (k) {
        case 0:
            if (func_001849B0() == 0) {
                func_002BDE38(D_00E55CE0[0].dir, dir);
                func_002BDDF0(D_00E55CE0[0].col, col, 1.0f);
                D_00E55CE0[0].col[3] = 0.0f;
                return n + 1;
            }
            break;
        case 1:
            func_002BDE38(D_00E55CE0[1].dir, dir);
            func_002BDDF0(D_00E55CE0[1].col, col, 1.0f);
            if (n > 0) {
                D_00E55CC2 = 1;
            } else {
                D_00E55CC2 = -1;
            }
            D_00E55CE0[1].col[3] = 0.0f;
            break;
        case 2:
            func_002BDE38(D_00E55CE0[2].dir, dir);
            func_002BDDF0(D_00E55CE0[2].col, col, 1.0f);
            if (n > 0) {
                D_00E55CC4 = 1;
            } else {
                D_00E55CC4 = -1;
            }
            D_00E55CE0[2].col[3] = 0.0f;
            break;
        }
        return n + 1;
    }
    return 0;
}
