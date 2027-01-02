/* CC: ee-gcc -O2 -G0 */
/* sifCmdInterrupt: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

/* */
SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];

typedef struct { void (*f)(void *, void *); void *arg; } Hd; typedef struct { void *x0, *x4; s32 x8; Hd *xC; s32 x10; Hd *x14; s32 x18; } Cm; typedef u32 T __attribute__((mode(TI))); extern Cm D_01F1E1D8;
static __inline__ void call(void *b, Hd *t, s32 n) { if (t[n].f) t[n].f(b, t[n].arg); }
static __inline__ void callb(Hd *t, s32 n, void *b) { Hd *h = t + n; void (*f)(void *, void *) = h->f; if (f) f(b, h->arg); }
static __inline__ void callh(Hd *h, void *b) { void (*f)(void *, void *) = h->f; if (f) f(b, h->arg); }
static __inline__ void ck(void *b, Hd *t, s32 n) { void (*f)(void *, void *) = t[n].f; void *a; if (f) { a = t[n].arg; f(b, a); } }
s32 sifCmdInterrupt(void) { void (*f)(void *, void *);  T b[7]; s32 i, n; T *s, *d; u8 *p; Cm *c = &D_01F1E1D8; EIntr(); p = c->x0; n = *(volatile u8 *)p; if (n == 0) return 0; n = (n + 15) / 16; *(volatile u8 *)p = 0; s = (T *)p; for (i = 0; i < n; i++) b[i] = *s++; isceSifSetDChain(); if (((volatile s32 *)b)[2] < 0) { n = ((volatile s32 *)b)[2] & 0x7FFFFFFF; if (n < c->x10) { Hd *h = (Hd *)(n * 8 + (u32)c->xC); f = h->f; if (f) f(b, h->arg); } } else { n = ((volatile s32 *)b)[2]; if (n < c->x18) { Hd *h = (Hd *)(n * 8 + (u32)c->x14); f = h->f; if (f) f(b, h->arg); } } __asm__ volatile("sync\n\tei"); return 0; }
