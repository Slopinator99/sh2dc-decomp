/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
s32 func_001451B0(s8 *);
s32 func_001453B0(s8 *);
void func_00145010(s8 *);
void func_0015E120(s8 *, s32);
s32 func_00144AD0(void);
void func_00146BD0(s8 *, s32);
s32 func_00146C30(s8 *);
void func_0015D5C0(s8 *o) {
    if (func_001451B0(o) != 0) {
        if (func_001453B0(o) != 0) {
            o[3] = 0;
        } else {
            o[2] = 4;
            o[3] = 0;
            return;
        }
    }
    if (o[3] == 0) {
        func_00145010(o);
        func_0015E120(o, 2);
        o[3]++;
    }
    do {
    if (o[3] == 1 && F(o, s32, 0x14) == -1) {
        o[3]++;
        func_00146BD0(o, 600 - func_00144AD0() * 90);
    } else if (o[3] == 2 && func_00146C30(o) <= 0) {
        o[2] = 1;
        o[3] = 0;
    }
    } while (0);
}
