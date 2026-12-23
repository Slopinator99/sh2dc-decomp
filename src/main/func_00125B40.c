/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 a : 2; u8 b : 2; u8 c : 4; } Bf;
typedef struct { s32 x0, x4; s8 p8[0x9C]; f32 xA4; s8 pA8[0xD0]; f32 x178, x17C, x180; } Q;
typedef struct { s8 p0[0x10]; s16 kind; s8 p12[0xE]; f32 pos[4]; s8 p30[0x10]; f32 p40[4]; s8 p50[0x58]; f32 xA8; s8 pAC[0x88]; f32 x134; } Sc;
f32 func_00125ED0(void *, f32 *); s32 func_00131C70(Sc *);
void func_00125B40(Bf *p, Q *q, Sc *s, void *a, void *b) {
    f32 v[4];
    f32 da;
    f32 db;

    if (s->kind >> 8 == 7) {
        v[0] = s->p40[0];
        v[1] = s->xA8;
        v[2] = s->p40[2];
    } else {
        v[0] = s->pos[0];
        v[1] = s->xA8;
        v[2] = s->pos[2];
    }
    da = func_00125ED0(a, v);
    db = func_00125ED0(b, v);
    p->c = func_00131C70(s) && db <= 1.5f * q->x178 ? 1 : 0;
    p->a = da <= q->x178 ? 1 : 0;
    p->b = db <= q->x180 ? 1 : 0;
    switch (s->kind >> 8) {
    case 7:
        if (!(q->x4 & 0x200)) {
            p->a = p->b = 0;
        }
        if (v[1] < q->xA4 - 600.0f || v[1] > 1000.0f + q->xA4) {
            p->c = p->a = p->b = 0;
        }
        break;
    case 2:
        if (s->x134 > 1.5f) {
            p->c = p->a = p->b = 0;
        }
        break;
    case 1:
        p->c = p->b = 0;
        break;
    }
}
