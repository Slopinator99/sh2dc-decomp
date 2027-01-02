/* CFLAGS: -O1,p */
/* spkSetEnvPacket: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
/* */
typedef struct { u16 DmaQwc, DmaId; u32 Addr; u32 x8; u16 VifQwc; u8 xE, VifDirect; } T16; extern T16 *D_0064D808;
void spkSetEnvPacket(u32 a, u16 i) { 
#ifndef VERSION_2001
T16 *p = &D_0064D808[i]; u16 n = ((u16 *)((a & 0x0FFFFFFF) | 0x20000000))[1];
#else
T16 *p = &D_0064D808[i]; u16 n; a &= 0x0FFFFFFF; n = ((u16 *)(a | 0x20000000))[1];
#endif
 p->DmaQwc = n; p->VifQwc = n; p->DmaId = 0x3000; 
p->Addr = V2001(a & 0x0FFFFFFF, a);
p->VifDirect = 0x50; }
