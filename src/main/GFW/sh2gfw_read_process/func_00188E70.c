/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0xC90]; } E;
extern E D_00E82D80[];
extern s8 D_00E75450[];
s32 func_001BAAB0(s32);
void func_0017B5D0(E *, s32);
s32 func_00186F50(s32);
s32 func_00186F70(s32);
s32 func_00186FC0(s32);
void func_00188AE0();
void func_0013D340(void);
void func_00188E70(s32 a, s32 b, s32 c) {
    s32 y;
    s32 x;
    s32 r;
    E *e;
    e = &D_00E82D80[a];
    r = func_001BAAB0((c >> 16) & 0xFFFF);
    func_0017B5D0(e, 0xC9);
    x = func_00186F50(a);
    y = func_00186F70(a);
    func_00188AE0(b, e, D_00E75450, x, y, func_00186FC0(a), r, c);
    func_0013D340();
}
