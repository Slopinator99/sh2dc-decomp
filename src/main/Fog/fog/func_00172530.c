/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[96]; } Pt;
extern struct { Pt e[933]; s8 pad[0x6C]; f32 unk15E4C; f32 unk15E50; s16 unk15E54; } D_005A4590;
extern f32 D_002D4740;
void func_00170000(Pt *);
void func_00172530(s32 n) {
    s32 i;
    if (n <= 0) {
        D_005A4590.unk15E54 = 0;
        return;
    }
    if (n > 700) {
        n = 700;
    }
    i = D_005A4590.unk15E54;
    if (n > i) {
        for (; i < n; i++) {
            func_00170000(&D_005A4590.e[i]);
        }
    }
    D_005A4590.unk15E54 = n;
    D_002D4740 = D_005A4590.unk15E4C / (f32)n;
}
