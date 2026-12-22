/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 pos[4], vel[3], g; f32 col[4]; f32 f30, f34, f38, f3C; s32 x40; } P; typedef struct { s32 x0, x4, x8, xC; f32 f10, f14, f18, f1C, f20, f24, f28, f2C; s32 v[4]; s32 r[4]; f32 col[4]; } I;
s32 func_0029A248(void); void func_002BDE38(f32 *, f32 *); f32 func_002BDC20(f32 *, f32 *);
#define rnd(n) (func_0029A248() % (n) - ((n) >> 1))
void func_00289410(P *p, I *q) {
    f32 len;
    f32 ra;
    len = 0.5f * (q->r[0] + q->r[2]);
    if (q->x4) {
        len = q->r[0];
    }
    if (q->x8) {
        len = q->r[1];
    }
    if (q->xC) {
        len = q->r[2];
    }
    len *= len;
    p->pos[0] = rnd(q->r[0]);
    p->pos[1] = rnd(q->r[1]);
    p->pos[2] = rnd(q->r[2]);
    p->vel[0] = rnd(q->v[0]);
    p->vel[1] = rnd(q->v[1]);
    p->vel[2] = rnd(q->v[2]);
    p->g = -2450.0f * q->f18;
    func_002BDE38(p->col, q->col);
    p->f30 = 0.0f;
    p->f34 = q->f20;
    p->f38 = q->f10;
    p->x40 = func_0029A248() & 0x3F;
    ra = func_002BDC20(p->pos, p->pos) / len;
    if (ra > 1.0f) {
        ra = 1.0f;
    }
    p->f3C = q->f24 + q->f28 * (1.0f - ra);
}
