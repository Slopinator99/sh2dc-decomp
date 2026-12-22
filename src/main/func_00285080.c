/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern f32 D_003A7F80[], D_003A7F8C, D_003A7ECC; extern s16 D_003A7EAE, D_003A7EB2;
s32 func_0017BC70(void); void func_002BDE38(f32 *, f32 *); f32 func_002845D0(f32, f32, f32, f32, f32); void func_001724F0(u32, u32, u32, u32); s32 func_002841A0(void); u32 func_002C1CF0(f32);
void func_00285080(void) {
    f32 col[4];
    if (func_0017BC70()) {
        func_002BDE38(col, D_003A7F80);
        if (D_003A7EAE) {
            col[3] = func_002845D0(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            func_001724F0(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        } else if (func_002841A0()) {
            func_001724F0(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        } else if (D_003A7EB2) {
            col[3] = func_002845D0(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            func_001724F0(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        } else {
            col[3] = func_002845D0(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            func_001724F0(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        }
    }
}
