/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 cur, max, min, vel; } Sp; extern Sp D_003A7EA8; extern f32 D_003A7F00, D_003A7ECC, D_003A7EC4, D_002D6C90, D_002D6C94, D_002D6C98, D_003A7EDC; void func_0018E4A0(s32); f32 func_002845D0(f32, f32, f32, f32, f32); void func_0017C970(f32); s32 func_001EA650(f64, f64); void func_002842D0(void);
void func_00284760(void) {
    f32 r;
    D_003A7EA8.cur += D_003A7EA8.vel;
    if (D_003A7EA8.vel > 0) {
        if (D_003A7EA8.cur >= D_003A7EA8.max) {
            D_003A7EA8.cur = D_003A7EA8.max;
            D_003A7EA8.vel = 0;
        }
    } else if (D_003A7EA8.vel < 0) {
        if (D_003A7EA8.cur <= D_003A7EA8.min) {
            D_003A7EA8.cur = D_003A7EA8.min;
            D_003A7EA8.vel = 0;
        } else if ((f32)D_003A7EA8.cur <= (f32)D_003A7EA8.max * D_003A7F00) {
            func_0018E4A0(0);
            func_0018E4A0(1);
        }
    }
    r = func_002845D0(1.0f, 0.0f, D_003A7EA8.max, D_003A7EA8.min, D_003A7EA8.cur);
    D_003A7ECC = r;
    D_002D6C90 = D_002D6C94 = D_002D6C98 = D_003A7EC4 * r;
    D_003A7EDC = r;
    func_0017C970(r);
    if (func_001EA650(D_003A7ECC, 0.2) && D_003A7EA8.vel == 0) {
        func_002842D0();
    }
}
