/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20088]; s32 kind; } F; typedef struct { s16 a, b; } Sz;
extern s8 D_01148FC0[]; extern Sz D_002E45A0[]; extern s32 D_01169048; extern u8 *D_002E45A8[];
void func_001BE670(u16, u16, u16);
void func_001BFFB0(s32 num, s32 x, s32 y, s32 len, s32 flag) {
    s32 buf[10];
    s32 vx;
    s32 vy;
    s32 n;
    s32 sx;
    s32 o;
    u16 code;
    s32 d;
    vx = x + 0x700;
    vy = y + 0x700;
    sx = D_002E45A0[*(s32 *)(D_01148FC0 + (o = 0x20088))].a;
    if (len > 10) {
        len = 10;
    }
    n = 0;
    do {
        buf[n++] = num % 10;
        num /= 10;
    } while (num);
    if (!(flag & 4) && len > 0 && n > len) {
        n = len;
    }
    for (; len > n; len--) {
        if (flag & 1) {
            func_001BE670((flag & 2) ? 0x172 : 0x10, vx, vy);
        }
        vx += sx + 2;
    }
    while (--n >= 0) {
        code = buf[n];
        if (flag & 2) {
            code += 0x172;
        } else {
            code += 0x10;
        }
        func_001BE670(code, vx, vy);
        if (code >= 0xE0) {
            vx += sx + 2;
        } else {
            vx += D_002E45A8[D_01169048][code + 0x10] + 6;
        }
    }
}
