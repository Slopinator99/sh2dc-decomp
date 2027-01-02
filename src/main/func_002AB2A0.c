/* CC: ee-gcc -O2 -G0 */
/* sceSifInitCmd (libsifcmd): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
typedef struct { void (*f)(); void *arg; } Hd; typedef struct { s32 pktbuf, x4; s32 iopbuf; Hd *sys_cmd_handlers; s32 nr_sys_handlers; Hd *usr_cmd_handlers; s32 nr_usr_handlers; s32 *sregs; } Cm;
extern s32 D_003B11B0, D_01F1E1D4; extern Cm D_01F1E1D8; extern char D_01F1E100[], D_01F1E180[]; extern Hd D_01F1E200[32]; extern s32 D_01F1E300[32], D_01F1E1C0[5]; void sifCmdChangeAddr(), sifCmdSetSreg(); s32 sifCmdInterrupt(); void FlushCache(s32);
void sceSifInitCmd(void) { s32 i; DIntr(); if (D_003B11B0) { EIntr(); return; } D_003B11B0 = 1;
 D_01F1E1D8.pktbuf = ((u32)D_01F1E100 | 0x20000000); D_01F1E1D8.x4 = ((u32)D_01F1E180 | 0x20000000); D_01F1E1D8.iopbuf = 0; D_01F1E1D8.sys_cmd_handlers = D_01F1E200; D_01F1E1D8.nr_sys_handlers = 32; D_01F1E1D8.usr_cmd_handlers = 0; D_01F1E1D8.nr_usr_handlers = 0; D_01F1E1D8.sregs = D_01F1E300;
 for (i = 0; i < 32; i++) { D_01F1E200[i].f = 0; D_01F1E200[i].arg = 0; } for (i = 0; i < 32; i++) D_01F1E300[i] = 0;
 D_01F1E200[0].f = sifCmdChangeAddr; D_01F1E200[0].arg = &D_01F1E1D8; D_01F1E200[1].f = sifCmdSetSreg; D_01F1E200[1].arg = &D_01F1E1D8; EIntr(); FlushCache(0);
 if (*(volatile u32 *)0x1000E010 & 0x20) *(volatile u32 *)0x1000E010 = 0x20; if (!(*(volatile u32 *)0x1000C000 & 0x100)) sceSifSetDChain();
 D_01F1E1D4 = AddDmacHandler(5, sifCmdInterrupt, 0); EnableDmac(5); D_01F1E1D8.iopbuf = sceSifGetReg(0x80000000);
 if (D_01F1E1D8.iopbuf) { D_01F1E1C0[4] = (s32)D_01F1E100; sceSifSendCmd(0x80000000, D_01F1E1C0, 20, 0, 0, 0); return; }
 while (!(sceSifGetReg(4) & 0x20000)) ; D_01F1E1D8.iopbuf = sceSifGetReg(2); sceSifSetReg(0x80000000, D_01F1E1D8.iopbuf); sceSifSetReg(0x80000001, &D_01F1E1D8);
 D_01F1E1C0[3] = 0; D_01F1E1C0[4] = (s32)D_01F1E100; sceSifSendCmd(0x80000002, D_01F1E1C0, 20, 0, 0, 0); }
