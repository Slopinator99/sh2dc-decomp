/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { struct { s8 p0[0x40]; f32 s, t; s8 p48[0x18]; } v[4]; } G;
typedef struct { s16 u0, u2; s16 p4[4]; s16 uC; s8 pE[3]; u8 u11; } D; typedef struct { u16 kind; u16 u2; s32 p4; f32 w, h; u16 nv; s8 p12[0xE]; f32 pos[4]; f32 m[9]; G *g; D *d; } O;
void func_00141C60(O *o) {
    u32 fr;
    s32 s;
    s32 i;
    fr = o->d->u2;
    if (o->d->u11 != 1) {
        for (i = 0; i < o->nv; i++) {
            o->g->v[i].s = 0.0f;
            o->g->v[i].t = 0.0f;
        }
        return;
    }
    switch (o->kind) {
    case 0:
        s = 6;
        break;
    case 1:
        s = 3;
        break;
    case 2:
        s = 4;
        break;
    case 3:
        s = 2;
        break;
    case 4:
        s = 5;
        break;
    }
    o->g->v[0].s = 0.125f * s;
    o->g->v[0].t = 0.125f * fr;
    o->g->v[1].s = 0.125f * (s + 1);
    o->g->v[1].t = 0.125f * fr;
    o->g->v[2].s = 0.125f * s;
    o->g->v[2].t = 0.125f * (fr + 1);
    o->g->v[3].s = 0.125f * (s + 1);
    o->g->v[3].t = 0.125f * (fr + 1);
}
