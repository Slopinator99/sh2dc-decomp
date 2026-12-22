/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; s32 x, y, z, w; u8 r, g, b, a; s8 p34[0xC]; f32 s, t, q, u4C; s16 on; s8 p52[0xE]; } Vt;
extern f32 D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C;
void func_002BCEA8(void *, u64);
static inline s32 clamp(s32 v) {
    s32 lo = 0;
    s32 hi = 0xFF;
    asm {
        slt t6, v, lo
        slt t7, hi, v
        movn v, lo, t6
        movn v, hi, t7
    }
    return v;
}
void func_0013FE70(void *pck, Vt *v, u32 n) {
    s32 i;
    f32 s;
    f32 t;
    f32 a;
    f32 q;
    f32 b;
    for (i = 0; i < n; i++) {
        if (v[i].on == 1) {
            s = v[i].s * v[i].q;
            t = v[i].t * v[i].q;
            func_002BCEA8(pck, (u64)*(u32 *)&s | ((u64)*(u32 *)&t << 32));
            func_002BCEA8(pck, (u64)v[i].r | ((u64)v[i].g << 8) | ((u64)v[i].b << 16) | ((u64)v[i].a << 24) | ((u64)*(u32 *)&v[i].q << 32));
            a = D_002D6E10 * D_002D6E14 * (D_002D6E1C - D_002D6E18) / (D_002D6E10 - D_002D6E14);
            b = (D_002D6E10 * D_002D6E18 - D_002D6E14 * D_002D6E1C) / (D_002D6E10 - D_002D6E14);
            q = v[i].q;
            func_002BCEA8(pck, (u64)v[i].x | ((u64)v[i].y << 16) | ((u64)v[i].z << 32) | ((s64)clamp(b + q * a) << 56));
        }
    }
}
