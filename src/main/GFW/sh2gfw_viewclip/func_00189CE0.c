/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern f32 D_002D6B04, D_002D6B38, D_010F6C10, D_002D6B28, D_002D73D0, D_002D6AD0[4];
void func_002BDEB0(f32 (*)[4]); void func_002BE0A0(f32 (*)[4], f32 (*)[4], f32); s32 func_001B8E60(s32, f32, f32); s32 func_001BDA30(void); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDB88(f32 *, f32 (*)[4], f32 *); void func_002BDDA8(f32 *, f32 *, f32 *);
void func_00189CE0(f32 (*v)[4]) {
    f32 work[4][4];
    f32 k;
    s32 i;
    func_002BDEB0(work);
    func_002BE0A0(work, work, D_002D6B04);
    if (func_001B8E60(0, 0.0f, 0.0f) == 3 && func_001BDA30() == 0) {
        k = 512.0f * (D_002D6B38 - 2000.0f) / D_010F6C10;
    } else {
        k = 512.0f * D_002D6B38 / D_010F6C10;
    }
    D_002D6B28 = D_010F6C10;
    for (i = 0; i < 3; i++) {
        func_002BDDF0(v[i], v[i], 0.0f);
    }
    v[1][0] = 0.5f * k * D_002D73D0;
    v[1][2] = D_002D6B38;
    v[2][0] = -0.5f * k * D_002D73D0;
    v[2][2] = D_002D6B38;
    for (i = 0; i < 3; i++) {
        func_002BDB88(v[i], work, v[i]);
        func_002BDDA8(v[i], v[i], D_002D6AD0);
        v[i][1] = 0.0f;
    }
}
