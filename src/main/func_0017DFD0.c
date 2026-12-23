/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern u32 D_002D6E40; extern s8 D_00E794C0[];
#define RND (sd = sd * m + c)
void func_0017DFD0(void) {
    u32 sd;
    u32 r;
    s32 i;

    sd = D_002D6E40;
    for (i = 0xFFF; i >= 0; i--) {
        u32 m = 0x19660D;
        u32 c = 0x3C6EF35F;

        RND;
        r = sd >> 24;
        RND;
        r = (r << 8) | (sd >> 24);
        RND;
        r = (r << 8) | (sd >> 24);
        RND;
        r = (r << 8) | (sd >> 24);
        ((u32 *)0x70000000)[i] = r;
    }
    D_002D6E40 = sd;
    while (*(volatile u32 *)0x1000D000 & 0x100) {
    }
    *(volatile u32 *)0x1000D020 = 0x400;
    *(volatile u32 *)0x1000D010 = (u32)D_00E794C0;
    *(volatile u32 *)0x1000D080 = 0;
    *(volatile u32 *)0x1000D000 = 0x100;
    while (*(volatile u32 *)0x1000D000 & 0x100) {
        for (i = 0; i < 3; i++) {
            sd++;
        }
    }
}
