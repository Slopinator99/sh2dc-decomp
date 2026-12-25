/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
static inline f32 fab(register f32 x) { register f32 r; asm { abs.s r, x } return r; }
static inline f32 fmx(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
typedef struct { u8 p0[0x20]; f32 x20, x24, x28, x2C, x30; u8 p1[0x16C]; f32 x1A0, x1A4, x1A8; u8 p2[0x30]; f32 x1DC; u8 p3[0xA850]; struct { u8 p[0x44]; s32 x44; } *xAA30; } Vw;
extern u16 D_010F6DD8; s32 func_001BAAB0(s32); void func_00243850(Vw *); f32 func_00175220(f32, f32); f32 func_001751B0(f32);
f32 func_0019D790(s32 btn, u8 type, Vw *w) {
    f32 rate; f32 a; f32 dist;
    if ((D_010F6DD8 & 0x102) | (w->xAA30->x44 & 0x800)) { rate = 0.0f; } else {
        switch (type) {
        case 2: rate = 0.0f; if (btn && !func_001BAAB0(0)) func_00243850(w); break;
        case 3: rate = 0.0f; break;
        case 0: case 1: case 4: if (btn) rate = 1.0f; else rate = 0.0f; break;
        case 5: if (btn) { rate = 1.0f; } else {
            dist = w->x30; rate = 0.9f - 0.9f * dist / 800.0f; rate = fmx(rate, 0.0f);
            if (dist > 250.0f) {
                a = func_00175220(w->x1A8 - w->x28, w->x1A0 - w->x20);
                a = fab(func_001751B0(w->x1DC - a));
                rate = rate * (1.2217305f - a) / 1.2217305f; rate = fmx(rate, 0.0f);
            } } break;
        default: rate = 0.0f; break;
        }
    }
    return rate;
}
