/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V; typedef struct { s8 p[0x20]; f32 pos[4]; } P;
typedef struct { u8 a, b, c, vis; f32 p4[3]; f32 x, y; s8 p18[0xC]; f32 unk24; s8 p28[8]; union { V v; s32 i[4]; } scr; } L;
extern P D_0104C970[]; void func_0018DD40(f32 (*)[4]); void func_0018D9A0(void); void func_0018DCF0(V *, f32 (*)[4], f32 *, s32);
void func_0018DB30(L *l, V *r, s32 n) {
    f32 v[4];
    f32 *p;
    f32 m[4][4];

    func_0018DD40(m);
    func_0018D9A0();
    func_0018DCF0((V *)v, m, (f32 *)((s8 *)&D_0104C970[n] + 0x20), 1);
    l->scr.v = *(V *)v;
    l->vis = l->x >= r->x - r->z / 2.0f && l->x <= r->x + r->z / 2.0f && l->y >= r->y - r->w / 2.0f && l->y <= r->y + r->w / 2.0f && l->scr.i[2] >= 0 && l->unk24 >= 1.3613569f;
}
