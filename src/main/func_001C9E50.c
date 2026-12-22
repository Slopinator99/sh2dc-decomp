/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_0116AE08;
extern s32 D_0116AE00;
void func_00192710(s32, s32, s8 *);
s32 func_001C9E50(void) {
    s8 b[32] __attribute__((aligned(16)));
    func_00192710(0, 0, b);
    if (b[1] == 0x79) {
        D_0116AE08--;
        if (D_0116AE08 < 0) {
            D_0116AE08 = 0;
        }
    } else {
        D_0116AE08++;
        if (D_0116AE08 > 20) {
            D_0116AE08 = 20;
        }
    }
    return D_0116AE00 = D_0116AE08 < 10;
}
