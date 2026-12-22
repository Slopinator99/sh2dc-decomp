/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
static inline f32 fmax1(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
f32 func_001A4A50(f32 *ox, f32 *oz, f32 x, f32 z, f32 minx, f32 maxx, f32 minz, f32 maxz, s32 minus) {
    f32 cz, cx, d, zd, xd;
    if (x > maxx) {
        *ox = maxx - x;
        xd = -*ox;
    } else if (x < minx) {
        *ox = xd = minx - x;
    } else {
        cx = (maxx + minx) / 2.0f;
        *ox = 0.0f;
        xd = x >= cx ? x - maxx : minx - x;
    }
    if (z > maxz) {
        *oz = maxz - z;
        zd = -*oz;
    } else if (z < minz) {
        *oz = zd = minz - z;
    } else {
        cz = (maxz + minz) / 2.0f;
        *oz = 0.0f;
        zd = z >= cz ? z - maxz : minz - z;
    }
    if (xd >= 0.0f) {
        if (zd >= 0.0f) {
            d = xd + zd;
        } else {
            d = xd;
        }
    } else {
        if (zd >= 0.0f) {
            d = zd;
        } else {
            d = fmax1(xd, zd);
        }
    }
    if (!minus && d < 0.0f) {
        d = 0.0f;
    }
    return d;
}
