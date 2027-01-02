/* CC: ee-gcc -O2 -G0 */
/* sceSifInitCmd (libsifcmd): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; s32 dest; s32 cid; u32 opt; s32 rec; s32 pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; s32 x24; };
struct Sd { s32 x0; void *(*func)(s32, s32, s32); s32 buf; s32 size; void *(*cfunc)(); s32 cbuf; s32 x18; Cd *x1C; s32 x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { s32 src, dest, size, attr; } Dma;
Pkt *sifRpcGetNextPacket(void *); Pkt *sifRpcGetPacket(void *); Pkt *sifRpcGetPacketByIndex(void *, s32); Sd *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
typedef struct { void (*f)(); void *arg; } Hd; typedef struct { s32 x0, x4; s32 x8; Hd *xC; s32 x10; Hd *x14; s32 x18; s32 *x1C; } Cm;
extern s32 D_003B11B0, D_01F1E1D4; extern Cm D_01F1E1D8; extern char D_01F1E100[], D_01F1E180[]; extern Hd D_01F1E200[32]; extern s32 D_01F1E300[32], D_01F1E1C0[5]; void sifCmdChangeAddr(), sifCmdSetSreg(); s32 sifCmdInterrupt(); void FlushCache(s32);
void sceSifInitCmd(void) { s32 i; DIntr(); if (D_003B11B0) { EIntr(); return; } D_003B11B0 = 1;
 D_01F1E1D8.x0 = ((u32)D_01F1E100 | 0x20000000); D_01F1E1D8.x4 = ((u32)D_01F1E180 | 0x20000000); D_01F1E1D8.x8 = 0; D_01F1E1D8.xC = D_01F1E200; D_01F1E1D8.x10 = 32; D_01F1E1D8.x14 = 0; D_01F1E1D8.x18 = 0; D_01F1E1D8.x1C = D_01F1E300;
 for (i = 0; i < 32; i++) { D_01F1E200[i].f = 0; D_01F1E200[i].arg = 0; } for (i = 0; i < 32; i++) D_01F1E300[i] = 0;
 D_01F1E200[0].f = sifCmdChangeAddr; D_01F1E200[0].arg = &D_01F1E1D8; D_01F1E200[1].f = sifCmdSetSreg; D_01F1E200[1].arg = &D_01F1E1D8; EIntr(); FlushCache(0);
 if (*(volatile u32 *)0x1000E010 & 0x20) *(volatile u32 *)0x1000E010 = 0x20; if (!(*(volatile u32 *)0x1000C000 & 0x100)) sceSifSetDChain();
 D_01F1E1D4 = AddDmacHandler(5, sifCmdInterrupt, 0); EnableDmac(5); D_01F1E1D8.x8 = sceSifGetReg(0x80000000);
 if (D_01F1E1D8.x8) { D_01F1E1C0[4] = (s32)D_01F1E100; sceSifSendCmd(0x80000000, D_01F1E1C0, 20, 0, 0, 0); return; }
 while (!(sceSifGetReg(4) & 0x20000)) ; D_01F1E1D8.x8 = sceSifGetReg(2); sceSifSetReg(0x80000000, D_01F1E1D8.x8); sceSifSetReg(0x80000001, &D_01F1E1D8);
 D_01F1E1C0[3] = 0; D_01F1E1C0[4] = (s32)D_01F1E100; sceSifSendCmd(0x80000002, D_01F1E1C0, 20, 0, 0, 0); }
