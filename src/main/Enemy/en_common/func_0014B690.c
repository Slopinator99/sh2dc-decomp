/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_0014B690(f32 *fa, f32 *sp, f32 *ep, f32 size) {
    f32 x0;
    f32 z0;
    f32 x1;
    f32 z1;
    f32 sx;
    f32 c;
    f32 sz;
    f32 vx;
    f32 vz;
    s32 f;


    x0 = fa[0] - size;
    z0 = fa[1] - size;
    x1 = fa[2] + size;
    z1 = fa[3] + size;
    sx = sp[0];
    sz = sp[2];
    if ((sx <= x0 && ep[0] <= x0) || (sx >= x1 && ep[0] >= x1) || (sz <= z0 && ep[2] <= z0) || (sz >= z1 && ep[2] >= z1)) {
        return 0;
    }
    f = 0;
    vx = ep[0] - sx;
    vz = ep[2] - sz;
    if (sx < x0 + 2.0f * size) {
        c = sz + vz * (x0 - sx) / vx;
        if (c >= z0 && c <= z1) {
            f = 1;
            ep[0] = x0;
            ep[2] = c;
            vx = x0 - sx;
            vz = c - sz;
        }
    }
    if (sx > x1 - 2.0f * size) {
        c = sz + vz * (x1 - sx) / vx;
        if (c >= z0 && c <= z1) {
            f = 1;
            ep[0] = x1;
            ep[2] = c;
            vx = x1 - sx;
            vz = c - sz;
        }
    }
    if (sz < z0 + 2.0f * size) {
        c = sx + vx * (z0 - sz) / vz;
        if (c >= x0 && c <= x1) {
            f = 1;
            ep[0] = c;
            ep[2] = z0;
            vx = c - sx;
            vz = z0 - sz;
        }
    }
    if (sz > z1 - 2.0f * size) {
        c = sx + vx * (z1 - sz) / vz;
        if (c >= x0 && c <= x1) {
            f = 1;
            ep[0] = c;
            ep[2] = z1;
        }
    }
    return f;
}
