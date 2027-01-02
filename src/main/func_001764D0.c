/* CFLAGS: -O1,p */
/* packetLinkTag: a name of ours, the original name is not known */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u32 a:28, b:4; } A; typedef union { u32 w; A a; } U; typedef struct { u16 x0, x2; u32 x4; u32 x8; u16 xC; u8 xE, xF; } T16; extern T16 *D_0064D808;
void packetLinkTag(u32 a, u16 i) { 
#ifndef VERSION_2001
T16 *p = &D_0064D808[i]; u16 n = ((u16 *)((a & 0x0FFFFFFF) | 0x20000000))[1];
#else
T16 *p = &D_0064D808[i]; u16 n; a &= 0x0FFFFFFF; n = ((u16 *)(a | 0x20000000))[1];
#endif
 p->x0 = n; p->xC = n; p->x2 = 0x3000; 
p->x4 = V2001(a & 0x0FFFFFFF, a);
p->xF = 0x50; }
