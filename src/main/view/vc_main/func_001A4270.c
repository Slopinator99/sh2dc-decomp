/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x44]; f32 unk44, unk48; } W;
f32 func_001751B0(f32);
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
void func_001A4270(f32 *cam, f32 *btm, f32 *top, W *w) {
    f32 y;
    f32 b;
    f32 ax;
    f32 t;
    f32 ay;

    y = func_001751B0(top[1] - cam[1]);
    b = func_001751B0(btm[0] - cam[0]);
    t = func_001751B0(top[0] - cam[0]);
    if (y > w->unk48) {
        ay = func_001751B0(y - w->unk48);
    } else if (y < -w->unk48) {
        ay = func_001751B0(y + w->unk48);
    } else {
        ay = 0.0f;
    }
    if (b < -w->unk44) {
        ax = b + w->unk44;
    } else {
        ax = 0.0f;
    }
    if (t - ax > w->unk44) {
        ax += t - ax - w->unk44;
    }
    ax = clampf(ax, -0.5235988f, 0.5235988f);
    cam[1] += ay;
    cam[0] += ax;
}
