/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[9]; } Jm; typedef struct { s32 x0, x4; } Ev; extern Ev *D_011377A0; s32 func_001B1D50(void *, s32); f32 func_001B1F40(s8 *); f32 func_001B1FA0(s8 *); s32 func_001B17C0(f32, f32, Jm *); s32 func_001B1940(f32, f32, f32, f32, Jm *);
s32 func_001B1440(void *el, Jm *in) {
    Jm jms = *in;
    f32 p[7][2];
    s8 *pp;
    s32 type;
    s32 work;
    s32 i;
    f32 h;
    pp = (s8 *)(D_011377A0->x4 + func_001B1D50(el, 8));
    h = func_001B1F40(pp + 4);
    if ((h < 45000.0f && h > 100.0f + jms.f[1]) || h < -500.0f + jms.f[1]) {
        return 0;
    }
    type = func_001B1D50(el, 9);
    if (type == 0) {
        f32 x = func_001B1FA0(pp);
        f32 z = func_001B1FA0(pp + 6);
        return func_001B17C0(x, z, &jms);
    }
    p[0][0] = func_001B1FA0(pp);
    p[0][1] = func_001B1FA0(pp + 6);
    switch (type) {
    case 1:
    case 2:
    case 3:
    case 4:
        work = 2;
        p[1][0] = p[0][0];
        p[1][1] = p[0][1];
        switch (type) {
        case 1:
            p[1][0] += func_001B1F40(pp + 10);
            break;
        case 2:
            p[1][0] -= func_001B1F40(pp + 10);
            break;
        case 3:
            p[1][1] -= func_001B1F40(pp + 10);
            break;
        case 4:
            p[1][1] += func_001B1F40(pp + 10);
            break;
        }
        break;
    default:
        work = type - 3;
        for (i = 1; i < work; i++) {
            p[i][0] = p[0][0] + func_001B1F40(pp + i * 4 + 6);
            p[i][1] = p[0][1] + func_001B1F40(pp + i * 4 + 8);
        }
        break;
    }
    for (i = 0; i < work - 1; i++) {
        if (func_001B1940(p[i][0], p[i][1], p[i + 1][0], p[i + 1][1], &jms)) {
            return 1;
        }
    }
    return 0;
}
