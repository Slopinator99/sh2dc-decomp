/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x24]; f32 y; s8 p28[0x80]; f32 unkA8; } Sc;
typedef struct { s8 p[0x14]; f32 unk14; s8 p18[8]; f32 dir[4]; f32 unk30; f32 unk34; Sc *scp; } El;
typedef struct { s8 p[0x14]; s32 unk14; f32 unk18, unk1C, unk20, unk24; s8 p28[8]; f32 unk30, unk34; s32 unk38, unk3C; s16 unk40, unk42; } T;
extern f32 D_003A9FF0[], D_003A9FE0[];
f32 func_002BDC20(f32 *, f32 *); f32 func_0025CF90(f32); f32 func_002A4680(f32); void func_002BDE38(f32 *, f32 *); void func_002BDC48(f32 *, f32 *);
u32 func_0028C6E0(T *t, El *e) {
    f32 l2, l1, a;
    Sc *c;
    f32 p[4];
    f32 *d;
    t->unk14 = 0;
    t->unk38 = 0;
    t->unk3C = 0;
    t->unk40 = 0;
    t->unk42 = 0;
    d = e->dir;
    t->unk18 = func_002A4680(d[1] / (t->unk34 = func_0025CF90(func_002BDC20(d, d))));
    a = 4.0f * t->unk18;
    a = 0.17453292f + a;
    t->unk1C = a;
    if (a < 0.0f) {
        t->unk1C = -a;
    }
    t->unk20 = 0.95f * t->unk18;
    t->unk24 = 0.3926991f;
    func_002BDE38(p, d);
    p[1] = 0.0f;
    func_002BDC48(p, p);
    l1 = func_002BDC20(p, D_003A9FF0);
    l2 = func_002BDC20(p, D_003A9FE0);
    t->unk30 = l1;
    if (l2 < 1.5707964f) {
        t->unk30 = -t->unk30;
    }
    c = e->scp;
    e->unk30 = c->y - c->unkA8;
    e->unk34 = c->y - e->unk14;
    return 1;
}
