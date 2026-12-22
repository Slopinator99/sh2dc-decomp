/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_0117FD04, D_0117FD10; extern f32 D_0117FD0C, D_0117FD14, D_00366B20, D_00366B24; extern s32 D_00366D34; extern u32 D_011F3310;
void func_001F0D00(s32, f32); f32 func_001754F0(f32); s32 func_002C1C60(f32); void func_001CD6A0(void); void func_001CDB90(s32); s32 func_001F0F30(void); void func_001CB8A0(void); s32 func_001D10A0(s32, u64); void func_001F0F60(void);
void func_001CB700(void) {
    D_00366B24 = D_00366B20;
    D_00366D34 = 0;
    switch (D_01101B8C) {
    case 0:
        func_001CB8A0();
        func_001F0D00(4, 2.0f);
        func_001CD6A0();
        func_001CDB90(0);
        D_01101B8C++;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    default:
        func_001CB8A0();
        func_001CD6A0();
        func_001CDB90(0);
        if (func_001F0F30()) {
            D_011F3310 |= 8;
            D_01101B88 = 2;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else if (func_001D10A0(0, 0x20000000000000LL)) {
            func_001F0F60();
            D_011F3310 |= 8;
            D_01101B88 = 2;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    }
}
