/* CC: ee-gcc -O2 -G0 */
/* mpegFindStreamKind: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

extern SifRpcClient trunk_drum; extern s32 D_003B1240, D_003B1248, D_01F20840[]; typedef struct { s32 x0, x4, x8, xC, x10, x14; } Sm; typedef struct { s32 x0, x4, x8, xC; } Fl; Fl *fsGetIob(s32); extern Fl D_01F20CC0[32];
#define INIT if (!D_003B1240) sceFsInit();
#define SEMA s.x4 = 1; s.x8 = 0; s.x14 = 0; sem = CreateSema(&s);
#define SET p->h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define CALL(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, &D_01F1FC00, size, D_01F20840, 4, 0, 0) < 0)
#define FAIL(D, e) { D(sem); fsUnlock(); return e; }
#define END(e) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return e; } WaitSema(sem); DeleteSema(sem);
#define CP(d, s) for (i = 0; i < 0x400; i++) if ((d[i] = s[i]) == 0) break;
#define VARS Pk *p = &D_01F1FC00; Sm s; s32 ret; s32 sem, r;

#define SETD D_01F1FC00.h.sem = sem; p->h.res = &ret; p->h.n = 4;

extern s32 D_003B124C, D_003B11C0_[], D_01F20880[], D_01F20890[]; s32 fsCheckVersion(void); Fl *fsAllocIob(void);
#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }

#define va_start(a, l) a = (char *)__builtin_next_arg(l) - (8 - __builtin_args_info(2)) * 8
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define A4 A4x
typedef struct { u8 b[4]; } A4; 
#define UNC(p) ((u32)(p) | 0x20000000)

extern volatile s32 D_003B11C0[];
typedef struct { u64 v, m; } Ix; extern Ix D_003B2140[];
#define M(x) ((u64)(x) << 24)
#define HIT(s) if (m == p->v) { *a = i; *b = (s32)((id >> s) & v); f = 1; }
s32 mpegFindStreamKind(s32 *a, s32 *b, u64 id) { Ix *p = D_003B2140; s32 f = 0; u32 i; u64 m, v; for (i = 0; i < 10 && !f; i++, p++) { switch (p->m) { case 0xFFFFFFFFFFUL: m = id & 0xFFFFFF0000UL; if (m == p->v) { *a = i; *b = id & 0xFFFF; f = 1; } break; case M(0xFFFF): switch (p->v) { case M(0xBD20): m = id & M(0xFFE0); v = 31; break; case M(0xBD80): case M(0xBD88): case M(0xBD90): case M(0xBDA0): m = id & M(0xFFF8); v = 7; break; default: m = id & M(0xFFFF); v = 0; break; } HIT(24) break; case M(0xFF00): if (p->v == M(0xE000)) { m = id & M(0xF000); v = 15; } else if (p->v == M(0xC000)) { m = id & M(0xE000); v = 31; } else { m = id & p->m; v = 0; } HIT(32) break; } } return f; }
