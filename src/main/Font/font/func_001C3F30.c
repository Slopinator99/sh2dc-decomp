/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern char D_01148FC0[]; extern s16 D_01169084, D_01169A0C, D_01169A0E; void func_00198A60(s32, s32, f32);
void func_001C3F30(void) {
    s32 o;
    if (D_01169084 == 4) {
        if (D_01169A0C == -1) {
            D_01169A0E = 1;
        } else if (++*(s16 *)(D_01148FC0 + (o = 0x20A4E)) >= D_01169A0C) {
            D_01169A0E = 0;
        }
        func_00198A60(0x2710, 0, 1.0f);
    }
}
