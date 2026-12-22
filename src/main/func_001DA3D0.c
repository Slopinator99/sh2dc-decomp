/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_012361E4, D_01236269; extern s32 D_011800A0, D_011800A4, D_011800A8, D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C;
void func_001532F0(void); s32 func_001D10A0(s32, u64); s32 func_001D1100(s32, u64); void func_0014BAC0(void); void func_00225780(void); void func_00237BA0(s32);
void func_001DA3D0(void) {
    func_001532F0();
    if ((D_012361E4 & 0x10) && func_001D10A0(0, 0x2000000000000000LL) && func_001D1100(0, 1) && func_001D10A0(0, 0x2000000000000LL) && func_001D10A0(0, 0x4000000000000LL) && !func_001D10A0(0, 0x1F3900000FF00F00LL) && !((s64)(D_011800A8 | (D_011800A0 | D_011800A4)) & 1)) {
        if (++D_01236269 > 4) {
            D_01236269 = 0;
        }
    }
    func_0014BAC0();
    if (func_001D10A0(0, 0x10000) && func_001D10A0(0, 0x40000) && func_001D10A0(0, 0x200) && func_001D10A0(0, 0x2000000) && func_001D10A0(0, 0x200000) && !func_001D10A0(0, 0xAF000) && func_001D1100(0, 1)) {
        func_00225780();
        func_00237BA0(0);
        D_01101B88 = 9;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    }
}
