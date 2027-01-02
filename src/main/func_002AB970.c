/* CC: ee-gcc -O2 -G0 --cc01 */
/* sceSifInitRpc (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"

/* */
typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; void *dest; s32 cid; u32 opt; s32 rec; Pkt *pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, rmode; Sd *sd; s32 x38, x3C; };
struct Cd { Pkt *paddr; s32 pid, sema, mode, command, buff, cbuff; void (*end)(void *); void *arg; Sd *serve; };
struct Sd { s32 command; void *(*func)(s32, void *, s32); void *buf; s32 size; void *(*cfunc)(); void *cbuf; s32 csize; Cd *client; Pkt *paddr; s32 fno, receive, rsize, rmode, rid; Sd *link, *next; Qd *base; };
struct Qd { s32 id, act; Sd *link, *start, *end; };
Pkt *sifRpcGetNextPacket(void *); Pkt *sifRpcGetPacket(void *); Pkt *sifRpcGetPacketByIndex(void *, s32); Sd *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
typedef struct { s32 pid; void *pkt_table; s32 pkt_table_len, xC, x10; void *rdata_table; s32 rdata_table_len; void *client_table; s32 client_table_len, rdata_table_idx; } Rp; extern Rp D_01F1FB80_; extern s32 D_003B11B8; extern s32 D_01F1E380[]; extern char D_01F1EB80[], D_01F1F380[]; void sifRpcRequestEnd(), sifRpcRequestBind(), sifRpcRequestCall(), sifRpcRequestData();
#define RP (*(Rp *)D_01F1FB80)
void sceSifInitRpc(void) { DIntr(); if (D_003B11B8) { EIntr(); return; } D_003B11B8 = 1; EIntr(); sceSifInitCmd(); DIntr();
 RP.pkt_table_len = 32; RP.pkt_table = (void *)((u32)D_01F1E380 | 0x20000000); RP.xC = 0; RP.rdata_table = (void *)((u32)D_01F1EB80 | 0x20000000); RP.x10 = 0; RP.rdata_table_len = 32; RP.client_table = (void *)((u32)D_01F1F380 | 0x20000000); RP.client_table_len = 32; RP.rdata_table_idx = 0; RP.pid = 1;
 sceSifAddCmdHandler(0x80000008, sifRpcRequestEnd, &RP); sceSifAddCmdHandler(0x80000009, sifRpcRequestBind, &RP); sceSifAddCmdHandler(0x8000000A, sifRpcRequestCall, &RP); sceSifAddCmdHandler(0x8000000C, sifRpcRequestData, &RP); EIntr();
 if (sceSifGetReg(0x80000002) != 0) return; { s32 *q = D_01F1E380 + 16; q[3] = 1; sceSifSendCmd(0x80000002, q, 16, 0, 0, 0); } while (sceSifGetSreg(0) == 0) ; sceSifSetReg(0x80000002, 1); }
