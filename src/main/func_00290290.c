/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_011C1524; extern f32 D_011C1528, D_011C152C; extern s32 D_01F1CCA0, D_01F1CCA8;
s32 func_001F0F30(void); void func_001F0C40(void); void func_001F0D00(s32, f32);
void func_00290290(void) {
    switch (D_011C1524) {
    case 2: case 1: case 3:
        if (func_001F0F30()) {
            if (D_011C1524 == 1 && D_011C152C > 5.9f && D_011C152C < 6.1f && D_011C1528 > 5.9f && D_011C1528 < 6.1f) {
                if (D_01F1CCA0) {
                    D_01F1CCA8 = 1;
                }
            } else {
                func_001F0C40();
                func_001F0D00(1, 6.0f);
                D_011C1528 = 6.0f;
            }
        }
        break;
    }
    D_01F1CCA0 = 0;
}
