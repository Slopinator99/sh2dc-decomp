/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_01101B88;
extern s32 D_0117FD04;
extern void (*D_00366FE0[])(void);
void func_00175EB0(void);
void func_001BE010(void);
s32 func_00176A10(void);
void func_0018EF10(s32);
void func_001A6CE0(void);
s32 func_001CB060(void) {
    func_00175EB0();
    func_001BE010();
    D_00366FE0[D_01101B88]();
    func_0018EF10(func_00176A10());
    if (D_0117FD04 == 5) {
        func_001A6CE0();
    }
    return D_0117FD04;
}
