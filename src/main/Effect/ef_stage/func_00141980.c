/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { struct { s8 p0[0x40]; f32 s, t; s8 p48[0x18]; } v[4]; } G;
typedef struct { s16 u0, u2; s16 p4[4]; s16 uC; s8 pE[3]; u8 u11; } D; typedef struct { u16 kind; u16 u2; s32 p4; f32 w, h; u16 nv; s8 p12[0xE]; f32 pos[4]; f32 m[9]; G *g; D *d; } O;
f32 func_00140830(void); f32 func_001758C0(f32, f32); void func_0013F640(f32, f32, G *); void func_0013F6B0(G *, s32, f32 *);
static inline s32 last(O *o) {
    return o->d->u2 == o->d->uC;
}
void func_00141980(O *o) {
    if (last(o)) {
        o->w = 150.0f;
        o->h = 150.0f;
    } else {
        o->w *= 30.88f * func_00140830();
        o->h *= 30.88f * func_00140830();
    }
    if (last(o)) {
        if (o->kind == 0) {
            o->pos[0] = -1.0f * func_001758C0(112.5f, 112.5f);
            o->pos[2] = -1.0f * func_001758C0(112.5f, 112.5f);
        } else if (o->kind == 1) {
            o->pos[0] = func_001758C0(112.5f, 112.5f);
            o->pos[2] = -1.0f * func_001758C0(112.5f, 112.5f);
        } else if (o->kind == 2) {
            o->pos[0] = -1.0f * func_001758C0(112.5f, 112.5f);
            o->pos[2] = func_001758C0(112.5f, 112.5f);
        } else if (o->kind == 3) {
            o->pos[0] = func_001758C0(112.5f, 112.5f);
            o->pos[2] = func_001758C0(112.5f, 112.5f);
        }
    }
    func_0013F640(o->w, o->h, o->g);
    func_0013F6B0(o->g, o->nv, o->m);
}
