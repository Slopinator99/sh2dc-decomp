/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef double f64; typedef int u128 __attribute__((mode(TI)));
/* dbfntlocate (src/DBG/dbfntprint.c, beta debug symbols, align) */
static int func_001D0BC0(unsigned char a) {
    int v = a;
    if (v != 0 && v < 0x60) {
        v = 0x60;
    }
    return v;
}

static int func_001D0BF0(unsigned char a) {
    int v = a;
    if (v > 0x4F) {
        if (v < 0xB0) {
            v = 0x80;
        }
    }
    return v;
}

s32 func_001D0D30(u8 *p, s32 a, s32 b, s32 c) {
    s32 x, y;
    if (((1LL << a) & 0x0C30300000F0LL) == 0) {
        return 0;
    }
    if (((1LL << b) & 0x3FFF03CF0FFFFF0FLL) == 0) {
        return 0;
    }
    if (((1LL << c) & 0x3FFF03CF0FFFFF0FLL) == 0) {
        return 0;
    }
    x = p[b];
    y = p[c];
    x = func_001D0BC0(x);
    y = func_001D0BC0(y);
    p[a] = func_001D0BF0((x + 0x100 - y) / 2);
    return 1;
}
