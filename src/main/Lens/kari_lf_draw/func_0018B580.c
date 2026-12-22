/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } F4; typedef struct { s32 x, y, z, w; } I4; typedef struct { f32 x0, x4, r, xC, x10, x14; } Lf;
void func_0018D6E0(void *, I4 *, I4 *, I4 *, F4 *, F4 *);
void func_0018B580(void *pk, Lf *lf, F4 *sc, I4 *base, F4 *s0, F4 *s1, f32 br, f32 vec, u16 z) {
    F4 st0;
    F4 st1;
    I4 col;
    I4 p[4];
    f32 rt;
    f32 r;
    st0 = *s0;
    st1 = *s1;
    r = lf->r;
    col.x = base->x * r;
    col.y = base->y * r;
    col.z = base->z * r;
    if (col.x > 255) {
        col.x = 255;
    }
    if (col.y > 255) {
        col.y = 255;
    }
    if (col.z > 255) {
        col.z = 255;
    }
    rt = br * ((3.0f + lf->r) / 4.0f);
    p[0].x = 16.0f * (sc->x + vec * (lf->x10 - sc->x) - rt);
    p[0].y = 16.0f * (sc->y + vec * (lf->x14 - sc->y) - (512.0f * rt / 448.0f));
    p[1].x = 16.0f * (rt + (sc->x + vec * (lf->x10 - sc->x)));
    p[1].y = 16.0f * ((512.0f * rt / 448.0f) + (sc->y + vec * (lf->x14 - sc->y)));
    p[0].z = p[1].z = z;
    func_0018D6E0(pk, &col, &p[0], &p[1], &st0, &st1);
}
