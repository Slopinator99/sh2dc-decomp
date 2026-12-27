/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef struct { u8 p[0x100]; s32 x100; } Sc; typedef struct { s8 x0; s8 x1; s8 x2; s8 x3; s8 x4; u8 p5[0x1B]; Sc *sc; } En; extern s32 D_0058B2DC; void func_001697E0(En *, s32); void func_00145510(En *, f32, f32, f32, f32); void func_00146090(En *); 
#pragma global_optimizer off
void func_00165B40(En *e) { e->x1 = 1; if (e->x4 != -1) { if (e->x4 & 8) { func_001697E0(e, 0x1A); e->x2 = 5; e->x3 = 0; } else if (e->x4 & 0x10) { 
#ifdef VERSION_2001
 { f32 fa = 225.0f; f32 fc = 100.0f; f32 fb = 200.0f; f32 fd = 200.0f; func_00145510(e, fa, fb, fc, fd); }
#else
 if ((!(D_0058B2DC & 4)) && (e->sc->x100 != 6)) { { f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 225.0f; func_00145510(e, fa, fb, fc, fd); } } else { func_00145510(e, 150.0f, 200.0f, 100.0f, 200.0f); }
#endif
 e->x2 = 6; e->x3 = 0; } else { V2001(func_00146090(e);, ) func_00145510(e, 150.0f, 800.0f, 750.0f, 750.0f); e->x2 = 0; e->x3 = 0; } } else { do { e->x2 = 0xB; e->x3 = 0; } while (0); } }
