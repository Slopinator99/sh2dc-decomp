/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s16 D_01169084, D_01169A0C, D_01169A0E; extern u8 D_01148FC0[];
void func_00198A60(s32, void *, f32);
void func_001C3E70(void) {


    s32 o;
    if (D_01169084 == 4) {
        if (*(s16 *)(D_01148FC0 + (o = 0x20A4C)) == -1) {
            D_01169A0E = 0;
        } else if (--*(s16 *)(D_01148FC0 + (o = 0x20A4E)) < 0) {
            D_01169A0E = D_01169A0C - 1;
        }
        func_00198A60(10000, 0, 1.0f);
    }
}
