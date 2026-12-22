/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x0; s8 p4[0xC]; s32 x10; f32 f14; s32 x18, x1C; f32 f20, f24; } O; extern f32 D_003AE1C0[4], D_003AE1D0[4], D_003AE1E0, D_003AE1E8, D_003AE1F0, D_003AE1F8, D_003AE200; s32 func_0029A248(void); void func_00292C20(O *, s32); void func_0025B270(f32 *); void func_002BDDC0(f32 *, f32 *, f32 *); f32 func_002BDC20(f32 *, f32 *); f32 func_0025CF90(f32); void func_00292C40(O *, s32, f32 *);
s32 func_002931C0(void *pp, s32 b) {
    f32 t;
    f32 v2[4];
    s32 ret;
    f32 v1[4];
    f32 a;
    f32 c;
    O *p;
    f32 r;
    ret = 1;
    p = pp;
    func_0029A248();
    switch (p->x10) {
    case 0:
        func_00292C20(p, b);
        p->x10 = 1;
        break;
    case 1:
        func_0029A248();
        p->x18 = 0;
        func_0025B270(v1);
        func_002BDDC0(v2, D_003AE1C0, D_003AE1D0);
        a = func_0025CF90(func_002BDC20(v2, v2));
        func_002BDDC0(v1, v1, D_003AE1C0);
        c = func_0025CF90(func_002BDC20(v1, v1));
        r = c / a;
        if (0.0f <= r && r <= D_003AE1E0) {
            p->x1C = 0;
        }
        if (D_003AE1E0 < r && r < D_003AE1E0 + D_003AE1E8) {
            p->x1C = 1;
        }
        if (D_003AE1E0 + D_003AE1E8 <= r && r <= 1.0f) {
            p->x1C = 2;
        }
        p->f14 = 1.0f + (1.0f - r) * D_003AE200;
        switch (p->x1C) {
        case 0:
            t = c / (a * D_003AE1E0);
            if (!(t < 1.0f)) {
                t = 1.0f;
            }
            p->f20 = D_003AE1F8 * t;
            p->x1C = 5;
            break;
        case 1:
            p->f20 = D_003AE1F8;
            p->x1C = 5;
            break;
        case 2:
            t = (a - c) / (a * D_003AE1F0);
            if (!(t < 1.0f)) {
                t = 1.0f;
            }
            p->f20 = D_003AE1F8 * t;
            p->x1C = 5;
            break;
        default:
            p->f20 = 0.0f;
            break;
        }
        func_00292C40(p, b, D_003AE1C0);
        p->f24 += 0.016666668f;
        break;
    case 2:
    default:
        p->x0 = 0;
        ret = 0;
        break;
    }
    return ret;
}
