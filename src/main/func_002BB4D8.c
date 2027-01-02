/* CC: ee-gcc -O2 -G0 */
/* scePadPortOpen (libpad): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"

typedef struct { volatile s32 n; u8 _4[V2001(0x1C, 0x3C)]; } B; typedef struct { u8 a[0x58]; u32 x58; s32 x5C; s32 x60; u8 b[3], x67; u8 e[8]; u8 x70, x71; u8 f[14]; } Pd;
typedef struct { void * x0; s32 * x4; s32 * x8; u32 xC; u32 x10; s32 x14, x18; } U; typedef struct { s32 x0; u32 x4, x8; s32 xC; void * x10; void * x14; s32 p[26]; } Ps; typedef struct { s32 p[9]; s32 x24; } Cd;
extern U D_01F23E90[][4]; extern B D_01F23F80[][4]; extern s32 D_003B2294; extern Ps D_01F24080; extern Cd D_01F23E40; s32 sceSifCallRpc(); void *memset(); s32 wrapPrintf(const char *, ...);
s32 scePadPortOpen(u32 port, u32 slot, void * buf) { Pd *q; s32 i; B *b_; U *u;  if ((u32)buf & 0x3F) { if (D_003B2294) wrapPrintf("libpad: buffer addr is not 64 byte align. %08x\n", buf); return 0; }  if (D_01F23E90[port][slot].x10 == 1) { if (D_003B2294) wrapPrintf("libpad: pad port is already open [%d][%d]\n", port, slot); return 0; } for (q = (Pd *)buf, i = 0; i < 2; i++, q++) { q->x58 = 0; q->x70 = 5; q->x71 = 2; q->x67 = 0; memset(q, 0xFF, 32); q->x60 = 0; } D_01F24080.x0 = 1; D_01F24080.x4 = port; D_01F24080.x8 = slot; D_01F24080.x10 = (void *)buf; if (sceSifCallRpc(&D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0) return 0; D_01F23E90[port][slot].x10 = 1; D_01F23E90[port][slot].x8 = (s32 *)D_01F24080.x14; D_01F23E90[port][slot].x0 = (void *)buf; b_ = &D_01F23F80[port][slot]; D_01F23E90[port][slot].x4 = (s32 *)b_; b_->n = 0; D_01F23E90[port][slot].xC = 0; return (s32)D_01F24080.xC; }
