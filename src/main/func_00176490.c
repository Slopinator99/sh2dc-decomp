/* CFLAGS: -O1,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef unsigned short u16; typedef unsigned int u32; typedef int s32; typedef struct { int a[4]; } Q; typedef struct { u16 id; u16 qwc; } T; extern Q *D_0064D810; extern T *D_0064D81C;
#ifndef VERSION_2001
#pragma peephole off
#endif
Q *func_00176490(void) { T *t = D_0064D81C; Q *p = D_0064D810; u16 n; n = ((u32)p - (u32)t) >> 4; t->qwc = ((u32)p - (u32)t) >> 4; return p; }
