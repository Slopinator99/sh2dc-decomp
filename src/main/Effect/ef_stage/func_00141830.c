/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 p0, a; s16 p4[4]; s16 b; } W;
typedef struct { s8 p0[8]; f32 sx, sy; u16 n; s8 p12[0xE]; f32 x, y, z; s8 p2C[4]; f32 col[4]; s8 p40[0x14]; void *pkt; W *w; } O;
f32 func_001757A0(void); f32 func_00140830(void); f32 func_001758C0(f32, f32);
void func_0013F640(f32, f32, void *); void func_0013F6B0();
void func_00141830(O *o) {
    if ((o->w->a == o->w->b) != 0) {
        o->sy = o->sx = 32.0f + 32.0f * func_001757A0() - 16.0f;
    } else {
        o->sx *= 33.8f * func_00140830();
        o->sy *= 33.8f * func_00140830();
    }
    if ((o->w->a == o->w->b) != 0) {
        o->x = func_001758C0(-96.0f, 96.0f);
        o->z = func_001758C0(-96.0f, 96.0f);
    }
    func_0013F640(o->sx, o->sy, o->pkt);
    func_0013F6B0(o->pkt, o->n, o->col);
}
