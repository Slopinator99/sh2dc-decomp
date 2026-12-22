/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 a, b, dist, h; } S;
typedef struct { s32 p[5]; f32 unk14; } C;
extern C D_01101980;
f32 func_001751B0(f32); void func_001A54D0(f32 *, C *, f32, f32, f32);
void func_001A5570(f32 *pos, S *s, s32 f, s32 b, s32 r, s32 l, s32 u, s32 d) {
    if (f) s->dist -= 50.0f;
    if (b) s->dist += 50.0f;
    if (r) s->a -= 0.017453292f;
    if (l) s->a += 0.017453292f;
    if (u) s->h -= 50.0f;
    if (d) s->h += 50.0f;
    s->a = func_001751B0(s->a);
    if (s->dist < 500.0f) s->dist = 500.0f;
    func_001A54D0(pos, &D_01101980, 250.0f, D_01101980.unk14, -500.0f);
}
