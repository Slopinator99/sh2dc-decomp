/* CFLAGS: -O2,p --orig-mfc1 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef float f32; typedef int s32; typedef short s16; typedef unsigned char u8;
typedef struct { f32 a[5]; } T5; typedef struct { u8 p[0x16C]; f32 x16C; } Sc; typedef struct { u8 p[0xC]; s16 xC; u8 pE[0x12]; Sc *sc; } En; extern T5 D_002D4400; extern s32 D_0058B338; s32 func_00144AD0(void);
#pragma fast_fptosi on
f32 func_00169D00(En *e) { T5 t = D_002D4400; f32 v; s32 n; n = func_00144AD0(); v = t.a[n]; v *= 0.6f + e->sc->x16C / 250.0f; switch (D_0058B338) { case 3: if (n < 3) v *= 0.8f; break; case 0: case 1: if (n >= 2) v *= 1.2f; break; } e->xC = 4096.0f * v; return v; }
