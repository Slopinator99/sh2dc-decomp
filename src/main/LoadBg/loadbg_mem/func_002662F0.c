/* CFLAGS: -O2,p */
/* RODATA: 0x3C97E0 */
#include "types.h"
#include "sh2_types.h"
/* */
typedef _loadBgMem_UnitR _loadBgMem_UnitR; typedef struct C C; typedef struct M M;
s32 _loadBgMem_SyncLoadUnits(_loadBgMem_LoadCtrl *); s32 _loadBgMem_CmpUnitLR(u8 *, _loadBgMem_UnitR *); C *_loadBgMem_SearchUnitR2C(M *, _loadBgMem_UnitR *); void _loadBgMem_TakeoutUnitC(M *, C *); void _loadBgMem_MoveMemC2L(_loadBgMem_LoadCtrl *, M *, u8 *, C *); void _loadBgMem_ClearUnitC(C *); void _loadBgMem_ShiftUnitC(M *, C *); C *_loadBgMem_SearchUnitL2C(M *, u8 *); void _loadBgMem_PushUnitC(M *, C *); void _loadBgMem_SwapMemLC(_loadBgMem_LoadCtrl *, M *, u8 *, C *); C *_loadBgMem_SearchOldestUnitC(M *); void _loadBgMem_LoadMemR2L(_loadBgMem_LoadCtrl *, u8 *, _loadBgMem_UnitR *); void _loadBgMem_MoveMemL2C(_loadBgMem_LoadCtrl *, M *, u8 *, C *);
s32 loadBgMem_LoadRequest(_loadBgMem_LoadCtrl *rq, M *m, s32 mx, s32 ml, s32 *o1, s32 *o2, s32 *o3, s32 *o4) { _loadBgMem_UnitR *r; u8 *base; s32 a = 0, b = 0, cnt = 0, d = 0, ld;
 if (rq == 0) { if (o1) *o1 = 0; if (o2) *o2 = 0; if (o3) *o3 = 0; if (o4) *o4 = 1; return 1; }
 base = (u8 *)rq->UnitLArray; ld = _loadBgMem_SyncLoadUnits(rq);
 for (r = rq->headR; r != 0; r = r->nextR) { u8 *l = base + r->unitNo * 16; s32 k = _loadBgMem_CmpUnitLR(l, r); C *c, *e; switch (k) { case 0: case 3:
 c = _loadBgMem_SearchUnitR2C(m, r); if (c) { _loadBgMem_TakeoutUnitC(m, c); if (a + b < mx) { cnt++; if (k == 3) { _loadBgMem_MoveMemC2L(rq, m, l, c); _loadBgMem_ClearUnitC(c); _loadBgMem_ShiftUnitC(m, c); b++; } else { e = _loadBgMem_SearchUnitL2C(m, l); if (e) { _loadBgMem_TakeoutUnitC(m, e); _loadBgMem_PushUnitC(m, e); _loadBgMem_MoveMemC2L(rq, m, l, c); _loadBgMem_ClearUnitC(c); _loadBgMem_ShiftUnitC(m, c); b++; } else { _loadBgMem_SwapMemLC(rq, m, l, c); a++; b++; _loadBgMem_PushUnitC(m, c); } } } else { d++; _loadBgMem_PushUnitC(m, c); } }
 else if (ld < ml) { c = _loadBgMem_SearchOldestUnitC(m); if (k == 3 || c == 0) { _loadBgMem_LoadMemR2L(rq, l, r); ld++; } else if (a + b < mx) { C *f = _loadBgMem_SearchUnitL2C(m, l); if (f) { _loadBgMem_TakeoutUnitC(m, f); _loadBgMem_PushUnitC(m, f); } else { _loadBgMem_TakeoutUnitC(m, c); _loadBgMem_MoveMemL2C(rq, m, l, c); _loadBgMem_PushUnitC(m, c); } _loadBgMem_LoadMemR2L(rq, l, r); a++; ld++; } else d += 2; } else d++; break; case -1: d++; break; case -5: case -4: case -3: case -2: case 1: case 2: case 4: break; } }
 if (o1) *o1 = a; if (o2) *o2 = b; if (o3) *o3 = ld; if (o4) *o4 = d; return ld + d; }
