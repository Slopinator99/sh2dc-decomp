/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 total, frame; f32 wait; s32 unk8; s16 start, end; s8 unk10; s8 unk11; s8 p12[2]; s32 unk14; } A;
void func_00140980(A *); A *func_001408F0(s32);
s32 func_0013F340(u16 total, f32 wait, s16 start, A **p) {
    A a;
    if (*p) {
        func_00140980(*p);
        *p = 0;
    }
    *p = func_001408F0(0x18);
    if (*p == 0) {
        return 0;
    }
    a.unk11 = 0;
    a.start = start;
    if (start <= 0) {
        a.end = (s16)total - 1;
    } else {
        a.end = start - 1;
    }
    a.total = total;
    a.wait = wait;
    a.frame = a.start;
    a.unk8 = 0;
    a.unk14 = 0;
    **p = a;
    return 1;
}
