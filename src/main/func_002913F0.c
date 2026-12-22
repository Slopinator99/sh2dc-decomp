/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[5]; f32 unk14; s32 unk18; f32 unk1C; } S;
typedef struct { s8 p[0x20]; f32 v[4]; } E;
extern f32 D_003AC830[], D_003AC820[];
f32 func_002BDC20(f32 *, f32 *); f32 func_0025CF90(f32); f32 func_002A4680(f32); void func_002BDE38(f32 *, f32 *); void func_002BDC48(f32 *, f32 *);
static inline f32 ab(f32 a) {
    if (a < 0.0f) {
        a = -a;
    }
    return a;
}
s32 func_002913F0(S *s, E *e) {
    f32 v[4];
    f32 *d;
    f32 a, b;
    s->unk18 = 0;
    d = e->v;
    s->unk14 = 0.5f * ab(func_002A4680(d[1] / func_0025CF90(func_002BDC20(d, d))));
    func_002BDE38(v, d);
    v[1] = 0.0f;
    func_002BDC48(v, v);
    a = func_002BDC20(v, D_003AC830);
    b = func_002BDC20(v, D_003AC820);
    s->unk1C = a;
    if (b < 1.5707964f) {
        s->unk1C = -s->unk1C;
    }
    return 1;
}
