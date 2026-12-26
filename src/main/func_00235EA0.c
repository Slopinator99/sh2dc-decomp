/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
#pragma fast_fptosi on
typedef struct { u8 x0, x1, x2, x3, x4, x5, x6, x7; u32 x8, xC; f32 x10, x14; } A; typedef struct { u16 a[7]; } S7; extern S7 D_003777B8, D_003777C8; typedef struct { u8 p[0x2B50A]; s8 x; } Wk; extern Wk *D_011F3300; extern u8 D_01236266; void func_001C4370(void); void func_001C4430(void); void func_001C4450(void); void func_001C4390(void); void func_00234490(s32, s32, s16); void func_001C1890(s32, s32, s32, s32); void func_001BEE60(u16 *, s32, s32);
static inline s32 ftoi(register f32 f) { register s32 r; asm { .set noreorder
 cvt.w.s f, f
 mfc1 r, f
 .set reorder
 } return r; }
#ifdef VERSION_PAL
s32 func_00243EB0(s8 *, void *);
#endif
void func_00235EA0(A *a, s32 b) { s32 k = D_011F3300->x; if (a->x5 == 0 && k <= 2) k = 0; func_001C4370(); if (D_01236266 == 0) { switch (k) { case 0: func_00234490(ftoi(a->x10) / 60, 0x1D4, (s16)b + 4); break;
 case 1: { s32 q = ftoi(a->x14) / 60; if (a->x2 == 0x50) q = ftoi((a->x14 - a->x10)) / 60; if (a->x2 == 0xFF) q = ftoi((a->x14 - a->x10)) / 60; func_001C1890(0x60, 0x60, 0x20, 0x80); func_00234490(q, 0x1D4, (s16)b + 4); } break;
 case 2: { u16 buf[8]; S7 t = D_003777B8; s32 i; k = 0; for (i = 0; i < 7; i++) if (a->x5 & (1 << i)) buf[k++] = t.a[i]; if (k) { if (k > 5) for (i = 0; i < k; i++) buf[i] -= 0x15B; buf[k] = 0xFFFF; func_001BEE60(buf, 0x1D4, (s16)b + 4); } } break;
#ifdef VERSION_PAL
 case 3: { u16 buf[16]; s8 date[9]; u64 clock; s8 *in = date; u16 *out = buf; clock = a->xC; clock <<= 32; func_00243EB0(in, (void *)&clock); while (*in) { *out++ = *in++ - 0x20; } *out = 0xFFFF; func_001C1890(0x60, 0x60, 0x80, 0x80); func_001BEE60(buf, 0x1D4, (s16)b + 4); } break;
#else
 case 3: { u16 buf[16]; s32 i, n; u64 v = a->xC; buf[0] = 0x12; buf[1] = 0x10; n = 2; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 4 || n == 7) { buf[n] = 0xF; n++; } } buf[n] = 0xFFFF; func_001C1890(0x60, 0x60, 0x80, 0x80); func_001BEE60(buf, 0x1D4, (s16)b + 4); } break;
#endif
 case 4: { u16 buf[16]; s32 i, n; u64 v = a->x8; n = 0; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 2 || n == 5) { buf[n] = 0x1A; n++; } } buf[n] = 0xFFFF; func_001C1890(0x60, 0x60, 0x80, 0x80); func_001BEE60(buf, 0x1D4, (s16)b + 4); } break; } } else { func_001C4430(); switch (k) { case 0: func_00234490(ftoi(a->x10) / 60, 0x1D4, (s16)b + 8); break;
 case 1: { s32 q = ftoi(a->x14) / 60; if (a->x2 == 0x50) q = ftoi((a->x14 - a->x10)) / 60; if (a->x2 == 0xFF) q = ftoi((a->x14 - a->x10)) / 60; func_001C1890(0x60, 0x60, 0x20, 0x80); func_00234490(q, 0x1D4, (s16)b + 8); } break;
 case 2: { u16 buf[8]; S7 t = D_003777C8; s32 i; k = 0; for (i = 0; i < 7; i++) if (a->x5 & (1 << i)) buf[k++] = t.a[i]; if (k) { if (k > 5) for (i = 0; i < k; i++) buf[i] -= 0x15B; buf[k] = 0xFFFF; func_001BEE60(buf, 0x1D4, (s16)b + 8); } } break;
#ifdef VERSION_PAL
 case 3: { u16 buf[16]; s8 date[9]; u64 clock; s8 *in = date; u16 *out = buf; clock = a->xC; clock <<= 32; func_00243EB0(in, (void *)&clock); while (*in) { *out++ = *in++ - 0x20; } *out = 0xFFFF; func_001C1890(0x60, 0x60, 0x80, 0x80); func_001BEE60(buf, 0x1D4, (s16)b + 12); } break;
#else
 case 3: { u16 buf[16]; s32 i, n; u64 v = a->xC; buf[0] = 0x12; buf[1] = 0x10; n = 2; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 4 || n == 7) { buf[n] = 0xD; n++; } } buf[n] = 0xFFFF; func_001C1890(0x60, 0x60, 0x80, 0x80); func_001BEE60(buf, 0x1D4, (s16)b + 12); } break;
#endif
 case 4: { u16 buf[16]; s32 i, n; u64 v = a->x8; n = 0; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 2 || n == 5) { buf[n] = 0x1A; n++; } } buf[n] = 0xFFFF; func_001C1890(0x60, 0x60, 0x80, 0x80); func_001BEE60(buf, 0x1D4, (s16)b + 12); } break; } func_001C4450(); } func_001C4390(); }
