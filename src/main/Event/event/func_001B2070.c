/* CFLAGS: -O2,p */
/* ItemCheckLookPoint (src/Event/event.c, beta debug symbols, exact) */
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
    f32 x, y, z, rot;
    f32 f10, f14;
    f32 px, pz;
    f32 f20;
} LookData;

f32 func_001B1F40(s8 *);
f32 func_00175220(f32, f32);
f32 func_001751B0(f32);

inline float fabsf(register float x) {
    register float r;
    asm { abs.s r, x }
    return r;
}

inline float fabsf_ip(register float x) {
    asm { abs.s x, x }
    return x;
}

s32 func_001B2070(s8 *item, LookData *lp) {
    LookData l;
    f32 y;
    f32 dx;
    f32 dz;

    l = *lp;
    y = func_001B1F40(item + 8);
    if (!(y <= 100.0f + l.y) || y < -750.0f + l.y) {
        return 0;
    }
    dx = M2C_FIELD(item, f32 *, 0) - l.x;
    dz = M2C_FIELD(item, f32 *, 4) - l.z;
    if (!(fabsf(dx) <= 400.0f) || !(fabsf(dz) <= 400.0f)) {
        return 0;
    }
    dx *= dx;
    dz *= dz;
    if (!(dx + dz <= 160000.0f)) {
        return 0;
    }
    if (!(fabsf_ip(func_001751B0(l.rot - func_00175220(M2C_FIELD(item, f32 *, 4) - l.pz, M2C_FIELD(item, f32 *, 0) - l.px))) <= 0.5235988f)) {
        return 0;
    }
    return 1;
}
