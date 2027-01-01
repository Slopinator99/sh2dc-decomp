/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI))); typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V; typedef struct { V r[4]; } M; typedef struct { s32 x0; u8 p[0xC]; s32 x10; f32 x14, x18; } A; typedef struct { u8 p[0x10]; V x10, x20; f32 x30; s32 x34, x38; u32 x3C; } B; typedef struct { s32 x0, x4, x8, xC; V a, b; s32 x30, x34, x38, x3C; } St; extern V D_003AC840, D_003AC850;
void func_002913F0(A *, B *); f32 func_002BDC20(V *, V *); void HH_MathWrapper_Sqrtf(f32); s32 func_0029A248(void); f32 func_002A48A8(f32, f32); void func_002BDEB0(M *); void func_002BE0A0(M *, M *, f32); void func_002BDE08(M *, M *, V *); void func_002BDB88(V *, M *, V *); void func_002BDE38(V *, V *); void func_002BDFF8(M *, M *, f32); void HH_Effect_Object_Impact_Post(St *);
static inline f32 norm(f32 a) { f32 r; if (a > 0.0f) { r = func_002A48A8(a, 6.2831855f); if (r > 3.1415927f) r -= 6.2831855f; } else { r = func_002A48A8(a, -6.2831855f); if (r < -3.1415927f) r += 6.2831855f; } return r; }
s32 func_00291520(void *a_, B *b) { s32 r = 1; A *a = a_; u32 i; switch (((A *)a_)->x10) { case 0: func_002913F0(a, b); a->x10 = 1; break;
 case 1: { V *p = &b->x20; HH_MathWrapper_Sqrtf(func_002BDC20(p, p)); for (i = 0; i < b->x3C; i++) { M m; St s; V v, w; f32 yaw, pit, len; yaw = norm(b->x30 * (0.017453292f * (func_0029A248() % 360 - 180))); pit = 0.017453292f * (func_0029A248() % 10) - 0.08726646f; len = 10.0f + func_0029A248() % 50; pit = norm(a->x14 + pit);
 v = D_003AC840; v.z = len; func_002BDEB0(&m); func_002BE0A0(&m, &m, yaw); func_002BDE08(&m, &m, &b->x10); func_002BDB88(&s.a, &m, &v); w = D_003AC850; func_002BDE38(&w, p); pit = norm(pit); func_002BDEB0(&m); func_002BDFF8(&m, &m, pit); func_002BE0A0(&m, &m, yaw); func_002BDB88(&s.b, &m, &w); s.x4 = 0; s.x8 = 0; s.x0 = V2001(0x35, 0x34); s.x38 = b->x38; HH_Effect_Object_Impact_Post(&s); } a->x10 = 2; } break;
 case 2: default: a->x0 = 0; r = 0; break; } a->x18 += 0.033333335f; return r; }
