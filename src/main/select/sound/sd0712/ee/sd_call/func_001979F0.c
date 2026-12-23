/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern s8 D_010F13E0[], D_010F1480[], D_010F0FC0[], D_010F1580[]; s32 func_002AC3A0(void *); s32 func_002AC1B0(s8 *, s32, s32, void *, s32, void *, s32, void (*)(void *), void *); void func_00197AA0(void *);
s32 func_001979F0(s32 a, s32 b, s32 c) {
    if (func_002AC3A0(D_010F13E0) == 1) {
        return -1;
    }
    return func_002AC1B0(D_010F13E0, a, 1, D_010F0FC0, b, D_010F1580, c, func_00197AA0, D_010F1480);
}
