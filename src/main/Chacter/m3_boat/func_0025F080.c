/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u8 p[0x30]; f32 x30, x34, x38, x3C, x40, x44, x48; u8 p4C[0x60]; f32 xAC, xB0, xB4, xB8; } Sc;
extern f32 D_0120D730, D_0120D5D8, D_0120D5E0, D_0120D6A8, D_0120D6A0, D_0120D6C4, D_0120D6B0, D_0120D6B4, D_0120D6B8, D_0120D560, D_0120D578, D_0120D530, D_0120D580, D_0120D568, D_0120D550, D_0120D540, D_0120D570, D_0120D558, D_0120D548, D_0120D538; extern s32 D_0120D528, D_0120D520; extern u8 D_01236254; f32 func_002A4278(f32); f32 func_00175440(f32); f32 func_001754F0(f32); f32 func_002A4380(f32); f32 func_002A4EF0(f32); f32 func_002A4780(f32, f32);
#define dt D_0120D730
static inline s32 zero(f32 x, f32 e) { return (x >= -e && x < e) ? 1 : 0; }
#define iz(d) (!(d))
static inline f32 cl(f32 v, f32 lo, f32 hi) { register f32 x = v; return x < lo ? lo : x > hi ? hi : x; }
#define CL(d, a, b) d = (d < a ? a : d > b ? b : d)
static inline f32 wrap(f32 a) { return (s32)(a > 3.1415927f) ? a - 6.2831855f : a < -3.1415927f ? 6.2831855f + a : a; }
void func_0025F080(Sc *s) { s->xAC -= 0.15f * s->xAC * dt; s->x3C -= 0.2f * s->x3C * dt; if (zero(s->xAC, 0.05f) && iz(D_0120D5D8)) s->xAC = 0.0f; if (zero(s->x3C, 0.025f) && iz(D_0120D5E0)) s->x3C = 0.0f;
 D_0120D6A8 = 1.5f * D_0120D5D8; s->xAC = s->xAC + D_0120D6A8 * dt; if (D_01236254 <= 2) CL(s->xAC, -3.0f, 3.5f); else CL(s->xAC, -3.0f, 4.0f);
 D_0120D6A0 = 0.25f * D_0120D5E0 / (1.0f + func_002A4278(s->xAC)); s->x3C = s->x3C + D_0120D6A0 * dt; CL(s->x3C, -1.5f, 1.5f);
 s->x40 = s->xAC * dt * func_00175440(wrap(s->x34 + s->xB8)); s->x48 = s->xAC * dt * func_001754F0(wrap(s->x34 + s->xB8)); s->x44 = s->xB4 * dt; D_0120D6C4 = s->x3C * dt; D_0120D6B0 = s->x40; D_0120D6B4 = s->x44; D_0120D6B8 = s->x48; D_0120D6B0 = 500.0f * D_0120D6B0; D_0120D6B4 = 500.0f * D_0120D6B4; D_0120D6B8 = 500.0f * D_0120D6B8;
 if (D_0120D578 != 0.0f) { D_0120D560 = D_0120D560 + dt; if (D_0120D560 > 2.0f) D_0120D560 = D_0120D560 - 2.0f; D_0120D530 = -D_0120D578 * func_002A4380(3.1415927f * D_0120D560); D_0120D578 = D_0120D578 - 0.01f * D_0120D578; if (zero(D_0120D578, 0.0005f)) { D_0120D578 = 0.0f; D_0120D560 = 0.0f; D_0120D530 = 0.0f; } }
 if (D_0120D580 != 0.0f) { D_0120D568 = D_0120D568 + dt; if (D_0120D568 > 2.0f) D_0120D568 = D_0120D568 - 2.0f; if (D_0120D568 >= 0.5f && D_0120D568 < 1.5f) D_0120D528 = -1; else D_0120D528 = 1; D_0120D550 = func_002A4EF0(2.0f * D_0120D580 / 1480.4407958984375f); D_0120D540 = D_0120D550 * func_002A4380(3.1415927f * D_0120D568); D_0120D580 = D_0120D580 - 0.02f * D_0120D580; if (zero(D_0120D580, 0.0005f)) { D_0120D580 = 0.0f; D_0120D568 = 0.0f; D_0120D540 = 0.0f; } s->x38 = func_002A4780(D_0120D540, 0.5f); }
 if (D_0120D570 != 0.0f) { D_0120D558 = D_0120D558 + dt; if (D_0120D558 > 2.0f) D_0120D558 = D_0120D558 - 2.0f; if (D_0120D558 >= 0.5f && D_0120D558 < 1.5f) D_0120D520 = -1; else D_0120D520 = 1; D_0120D548 = func_002A4EF0(2.0f * D_0120D570 / 1480.4407958984375f); D_0120D538 = D_0120D548 * func_002A4380(3.1415927f * D_0120D558); D_0120D570 = D_0120D570 - 0.02f * D_0120D570; if (zero(D_0120D570, 0.0005f)) { D_0120D570 = 0.0f; D_0120D558 = 0.0f; D_0120D538 = 0.0f; } s->x30 = func_002A4780(D_0120D538, 2.0f); } }
