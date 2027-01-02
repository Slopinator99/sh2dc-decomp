/* CFLAGS: -O2,p */
/* RODATA: 0x3C97E0 */
#include "sh2_types.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef _loadBgMem_UnitR _loadBgMem_UnitR; typedef struct C C; typedef struct M M;
s32 _loadBgMem_SyncLoadUnits(_loadBgMem_LoadCtrl *); s32 _loadBgMem_CmpUnitLR(u8 *, _loadBgMem_UnitR *); C *_loadBgMem_SearchUnitR2C(M *, _loadBgMem_UnitR *); void listRemove(M *, C *); void loadUnitCopy(_loadBgMem_LoadCtrl *, M *, u8 *, C *); void _loadBgMem_ClearUnitC(C *); void listAddTail(M *, C *); C *_loadBgMem_SearchUnitL2C(M *, u8 *); void listAddHead(M *, C *); void loadUnitSwap(_loadBgMem_LoadCtrl *, M *, u8 *, C *); C *_loadBgMem_SearchOldestUnitC(M *); void loadUnitRead(_loadBgMem_LoadCtrl *, u8 *, _loadBgMem_UnitR *); void loadUnitMove(_loadBgMem_LoadCtrl *, M *, u8 *, C *);
s32 loadBgMem_LoadRequest(_loadBgMem_LoadCtrl *rq, M *m, s32 mx, s32 ml, s32 *o1, s32 *o2, s32 *o3, s32 *o4) { _loadBgMem_UnitR *r; u8 *base; s32 a = 0, b = 0, cnt = 0, d = 0, ld;
 if (rq == 0) { if (o1) *o1 = 0; if (o2) *o2 = 0; if (o3) *o3 = 0; if (o4) *o4 = 1; return 1; }
 base = (u8 *)rq->UnitLArray; ld = _loadBgMem_SyncLoadUnits(rq);
 for (r = rq->headR; r != 0; r = r->nextR) { u8 *l = base + r->unitNo * 16; s32 k = _loadBgMem_CmpUnitLR(l, r); C *c, *e; switch (k) { case 0: case 3:
 c = _loadBgMem_SearchUnitR2C(m, r); if (c) { listRemove(m, c); if (a + b < mx) { cnt++; if (k == 3) { loadUnitCopy(rq, m, l, c); _loadBgMem_ClearUnitC(c); listAddTail(m, c); b++; } else { e = _loadBgMem_SearchUnitL2C(m, l); if (e) { listRemove(m, e); listAddHead(m, e); loadUnitCopy(rq, m, l, c); _loadBgMem_ClearUnitC(c); listAddTail(m, c); b++; } else { loadUnitSwap(rq, m, l, c); a++; b++; listAddHead(m, c); } } } else { d++; listAddHead(m, c); } }
 else if (ld < ml) { c = _loadBgMem_SearchOldestUnitC(m); if (k == 3 || c == 0) { loadUnitRead(rq, l, r); ld++; } else if (a + b < mx) { C *f = _loadBgMem_SearchUnitL2C(m, l); if (f) { listRemove(m, f); listAddHead(m, f); } else { listRemove(m, c); loadUnitMove(rq, m, l, c); listAddHead(m, c); } loadUnitRead(rq, l, r); a++; ld++; } else d += 2; } else d++; break; case -1: d++; break; case -5: case -4: case -3: case -2: case 1: case 2: case 4: break; } }
 if (o1) *o1 = a; if (o2) *o2 = b; if (o3) *o3 = ld; if (o4) *o4 = d; return ld + d; }
