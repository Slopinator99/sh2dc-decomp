/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_01137718;
extern s32 D_011444C0;
s32 func_001EC130(void);
void func_0025D940(s32, s32);
s32 func_0025D8D0(s32);
void func_001F0D00(s32, f32);
s32 func_001C6B10(s32, s32);
s32 func_001F0F30(void);
s32 func_001B6050(s32 a, s32 b, s32 c) {
    b == 0 && !c;
    if (D_01137718 == 0) {
        if (b != 0) {
            func_0025D940(b, func_001EC130());
            D_011444C0 = func_001EC130() + ((func_0025D8D0(b) + 0x7FF) & ~0x7FF);
        }
        if (c != 0) {
            {
                s32 h1 = D_011444C0;
                func_0025D940(c, h1);
            }
        }
        func_001F0D00(1, 0.0f);
        D_01137718 = 3;
    }
    if (func_001C6B10(1, -1) >= 0 && func_001F0F30() != 0) {
        return 1;
    }
    return 0;
}
