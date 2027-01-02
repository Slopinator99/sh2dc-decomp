/* CC: ee-gcc -O2 -G0 */
/* fsEndHandler: a name of ours, the original name is not known */
/* RODATA: 0x3CBA20 */
#include "types.h"
#include "version.h"
#include "sce/fileio_local.h"

#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }

typedef struct { u8 b[324]; } A324;

extern volatile s32 D_003B11C0[];

typedef struct { s32 sem, func; u8 *res; s32 n; } Rh; typedef struct { s32 n1, n2; u8 *d1, *d2; u8 b1[64], b2[64]; } Ra;  typedef struct { u8 h[4]; } X4; extern u8 D_01F20894[];
#define W(d, s) *(Bytes4 *)&d = *(Bytes4 *)UNC(s);
static __inline__ void ackp(s32 *p) { s32 i; s32 id = *p = -*p; for (i = 0; i < 32; i++) if (D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } }
static __inline__ void ackq(s32 *p) { s32 i; s32 id = *p; for (i = 0; i < 32; i++) if (D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack(s32 id) { s32 i; for (i = 0; i < 32; i++) if (D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } }
void * func_002984B8();
s32 iSignalSema();
static __inline__ void ack9(s64 id, s32 *p) { s32 i; *p = id; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack92(Rh *p, s64 id) { s32 i; p->sem = id; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack93(s32 *p) { s32 i; s32 t = -*p; s64 id = t; *p = t; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack94(Rh *p) { s32 i; s32 t = -p->sem; s64 id = t; p->sem = t; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
void fsEndHandler(void) { Rh h; struct { u8 *d; s32 n; } r; s32 i; W(h.sem, (u8 *)D_01F20880) W(h.func, (u8 *)D_01F20880 + 4) W(h.res, (u8 *)D_01F20880 + 8) W(h.n, (u8 *)D_01F20880 + 12) 
#ifndef VERSION_2001
if (h.sem >= 0)
#endif
func_002984B8(h.res, UNC((u8 *)D_01F20880 + 16), h.n); switch (h.func) { case 2: { Ra *a = (Ra *)UNC(D_01F20894); u8 *d; if (a->n1 > 0) { d = a->d1; for (i = 0; i < a->n1; i++) d[i] = a->b1[i]; } if (a->n2 > 0) { d = a->d2; for (i = 0; i < a->n2; i++) d[i] = a->b2[i]; } break; } case 11: W(r.d, D_01F20894) *(A324 *)r.d = *(A324 *)UNC(D_01F20894 + 4); break; case 12: W(r.d, D_01F20894) *(Bytes64 *)r.d = *(Bytes64 *)UNC(4 + D_01F20894); break; case 23: case 25: case 26: W(r.d, D_01F20894) W(r.n, D_01F20894 + 4) { u32 k = r.n; if (k > 0x400) { r.n = 0x400; k = 0x400; } func_002984B8(r.d, UNC(8 + D_01F20894), k); } break; } if (h.sem < 0) { { s32 v; s64 w; s32 t = -h.sem; s64 id = t; h.sem = t; for (i = 0; i < 32; i++) { if (*(s32 *)&D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } } } } else iSignalSema(h.sem); }
