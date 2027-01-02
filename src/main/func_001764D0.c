/* CFLAGS: -O1,p */
/* spkSetEnvPacket: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
/* */
typedef struct { u16 x0, x2; u32 x4; u32 x8; u16 xC; u8 xE, xF; } T16; extern T16 *D_0064D808;
void spkSetEnvPacket(u32 a, u16 i) { 
#ifndef VERSION_2001
T16 *p = &D_0064D808[i]; u16 n = ((u16 *)((a & 0x0FFFFFFF) | 0x20000000))[1];
#else
T16 *p = &D_0064D808[i]; u16 n; a &= 0x0FFFFFFF; n = ((u16 *)(a | 0x20000000))[1];
#endif
 p->x0 = n; p->xC = n; p->x2 = 0x3000; 
p->x4 = V2001(a & 0x0FFFFFFF, a);
p->xF = 0x50; }
