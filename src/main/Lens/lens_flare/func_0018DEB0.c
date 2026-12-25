/* CFLAGS: -O2,p */
typedef float f32; typedef int s32; typedef signed char s8;
typedef struct { s8 p[0x18]; f32 dist; s8 p1[8]; f32 ang; } W; extern f32 D_002DF710[]; extern f32 D_002DF720[]; extern f32 D_002DF740[]; f32 func_0018DD70(f32 *, s32, f32, f32, f32);

#pragma global_optimizer off
f32 func_0018DEB0(W *w, f32 pow) { f32 r; f32 p; f32 d; f32 a; f32 hi;  p = func_0018DD70(D_002DF710, 2, pow, 0.0f, 1.0f); hi = 3328.0f; d = func_0018DD70(D_002DF720, 7, w->dist, 204.8f, hi); hi = 2.9147f; a = func_0018DD70(D_002DF740, 7, w->ang, 1.3613568f, hi); r = d * (a * p); return (2.0f > r) ? r : 2.0f; }
