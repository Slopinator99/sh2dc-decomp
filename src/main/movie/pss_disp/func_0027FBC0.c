/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s8 *D_01222F00; extern volatile s32 D_01222F20;
void func_002A8530(void *, s32, s32, s16); void func_002A80E0(void *, s32); void func_002A81D8(s32, s32);
#define UNC(p) ((void *)(((u32)(p) & 0x0FFFFFFF) | 0x20000000))
void func_0027FBC0(void) {
    func_002A8530((D_01222F20 & 1) ? UNC(D_01222F00 + 0x13A10) : UNC(D_01222F00 + 0x13920), 0x800, 0x800, D_01222F20 ^ 1);
    func_002A80E0(D_01222F00 + 0x138C0, 0);
    func_002A81D8(0, 0);
}
