/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810; void func_00176040(u64, s32, s32, s32); void func_001761E0(u64, u64); s32 func_00201360(s32); s32 func_00201370(s32); void func_001760A0(void);
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
static inline u64 xyz(s32 x, s32 y, s32 z) {
    s64 w;
    s64 r = func_00201360(x);
    r |= (s64)func_00201370(y) << 16;
    w = (s64)func_00201360(z) << 32;
    return (w | r) | 0xFF00000000000000;
}
void func_001E8740(s32 leftx, s32 hoge) {
    s32 i;
    for (i = 0; i < 2; i++) {
        func_00176040(0x1000000000008000, 0xE, 0xFFFF0002, 0);
        pp(0x30000);
        pp(0x47);
        func_001761E0(0x4400000000008000, 0x4410);
        pp(6);
        pp(0xFFA0A0A0);
        if (hoge == 0) {
            pp(xyz(50 - i * leftx, 50, 0));
        } else {
            pp(xyz(76 - i * leftx, -80, 0));
        }
        if (hoge == 0) {
            pp(xyz(38 - i * leftx, 52, 0));
        } else {
            pp(xyz(64 - i * leftx, -78, 0));
        }
        func_001760A0();
    }
}
