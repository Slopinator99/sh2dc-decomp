/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
static inline f32 fab(register f32 x) { register f32 r; asm { abs.s r, x } return r; }
static inline f32 fmx(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
typedef struct { s32 x0; f32 x4, x8, xC, x10, x14, x18; } Dr; typedef struct { u8 p0[0xC]; s32 xC; Dr d; u8 p1[0x1DC - 0x2C]; f32 x1DC; } Vw;
static inline f32 g1(register f32 x, register f32 c) { register f32 m; m = 0.0f; x = x - c; asm { max.s m, m, x } return m; }
static inline f32 g2(register f32 x, register f32 c) { register f32 m = 0.0f; asm { sub.s x, x, c
 max.s m, m, x } return m; }
static inline f32 g3(register f32 x, register f32 c) { register f32 m = 0.0f; asm { abs.s x, x
 sub.s x, x, c
 max.s m, m, x } return m; }
static inline f32 g4(register f32 x, register f32 c) { register f32 m = 0.0f; register f32 r; asm { abs.s r, x
 sub.s r, r, c
 max.s m, m, r } return m; }
s32 func_001F0F30(void); f32 func_001751B0(f32); f32 func_001754F0(f32); f32 func_00175440(f32);
void func_001A1770(f32 *ip, Vw *w) {
    Dr *d; f32 fw; f32 rt;
    d = &w->d;
    if (w->d.x0 == 0) return;
    if (w->xC != 0 || (d->x4 == 0.0f && func_001F0F30() == 0)) { fw = -300.0f; rt = 0.0f; } else {
        f32 cut; f32 base; f32 mf; f32 mr; f32 ab;
        cut = 0.7853982f; base = 375.0f; mf = 475.0f; mr = 425.0f;
        ab = g1(fab(func_001751B0(w->x1DC - d->x8)), cut);
        ab = 3.1415927f * ab / (3.1415927f - cut);
        fw = base + -mf * func_001754F0(ab);
        rt = -mr * func_00175440(w->x1DC - d->x8);
    }
    ip[0] = d->x10 + fw * func_00175440(d->x8) + rt * func_001754F0(d->x8);
    ip[2] = d->x18 + fw * func_001754F0(d->x8) + rt * -func_00175440(d->x8);
    ip[1] = d->x14;
}
