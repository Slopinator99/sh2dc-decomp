/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s16 a, b, c; u16 v; s32 f, g; } Gp; Gp *func_002A7600();
void func_002A7470(s16 mode, s16 inter, s16 omode, s16 ff) { Gp *g;
 switch (mode) {
 case 0: g = func_002A7600(); *(volatile u64 *)0x12001000 = 0x200; g->a = inter; g->b = omode; g->v = (*(volatile u64 *)0x12001000 >> 16) & 0xFF;
  func_002A9360(0xff00); g->c = ff != 0; if (g->f) { func_002A9AF0(2); func_002A8D20(2, g->g); g->f = 0; g->g = 0; }
  func_002A8C20(inter & 1, omode & 0xFF, ff & 1); break;
 case 1: *(volatile u64 *)0x12001000 = 0x100; break;
#ifndef VERSION_2001
 case 5: g = func_002A7600();
#endif
 g->a = inter; g->b = omode; g->c = ff != 0; g->v = (*(volatile u64 *)0x12001000 >> 16) & 0xFF; func_002A8C20(inter & 1, omode & 0xFF, ff & 1); break;
 } }
