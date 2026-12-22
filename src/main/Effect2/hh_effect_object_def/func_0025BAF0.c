/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef union { u128 q; s32 w[4]; } Info;
void func_00298670(void *, s32, s32);
u32 func_0025BAF0(Info *pool, void *assoc, u32 max) {
    Info *p;
    Info null;
    u32 i;
    func_00298670(&null, 0, 16);
    for (i = 0; i < max; i++) {
        p = &pool[i];
        *p = null;
    }
    return 1;
}
