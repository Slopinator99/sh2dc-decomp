/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
typedef struct {
    s8 pad0[0x28];
    f32 dmg;
    s8 pad2C[0x54 - 0x2C];
    f32 hp;
    f32 hpmax;
    f32 rate;
} Life;
typedef struct { s8 pad[0x20]; s8 *sc; s8 pad24[0x2C]; f32 life; } En;
f32 func_00145010(En *dp) {
    Life *w = (Life *)(dp->sc + 0x110);

    w->hp -= w->dmg;
    if (w->hp < 0.0f) {
        w->hp = 0.0f;
    }
    dp->life -= w->dmg;
    if (dp->life < 0.0f) {
        dp->life = 0.0f;
    }
    w->dmg = 0.0f;
    w->rate = 100.0f * (w->hp / w->hpmax);
    return dp->life;
}
