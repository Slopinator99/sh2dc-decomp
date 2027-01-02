/* CC: ee-gcc -O2 -G0 */
/* sceMpegDemuxPssRing (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003B11C0[];

typedef struct { s32 x0; s32 x4; volatile s32 x8; volatile u8 _C[0x4]; s64 x10; s64 x18; s64 x20; s64 x28; s64 x30; s64 x38; MpegCtx *x40; } QM;
typedef struct { s32 p[6]; u64 x18; s32 q[4]; } Bs; typedef struct { u8 _0[0x18]; u64 x18, x20, x28, x30; s32 x38, x3C; u8 *x40; s32 x44, x48, x4C; } Pk2; typedef struct { s32 x0; volatile u8 *x4, *x8; s32 xC; u64 x10, x18; } Cb2; typedef struct { u64 v, m; s32 (*fn)(QM *, Cb2 *, void *); void *arg; } Tn;
#define FIRE(fn, arg) cb.x0 = 6; cb.x4 = (u8 *)mpegBsIsInside(b_, (s32)k->x40); cb.x8 = (u8 *)mpegBsIsInside(b_, (s32)k->x38); cb.xC = k->x3C; cb.x10 = k->x28; cb.x18 = k->x30; ok = fn(q, &cb, arg);
#define MPEG_COMMA ,
u32 mpegPackHeader();
u8 * mpegPesHeader();
s64 mpegBsPeek();
s64 mpegBsInit();
s32 sceMpegDemuxPssRing(QM *q, s64 a, s32 n, u32 b, s32 e) { Bs bs; Pk2 pk; Cb2 cb; Pk2 *k = &pk; MpegCtx *c = q->x40; s32 (*fn)(QM *, Cb2 *, void *); Bs *b_; void *arg; s32 ok, i; Tn *t; u32 ret; s64 z; u32 y; z = 0; fn = 0; arg = (void *)z; ok = 1; i = 0; t = (Tn *)c->x44; mpegBsInit(&bs, a, b, e); y = z; ret = (u32)i; b_ = &bs; for (; i < c->x48; i++) { if (t[i].v == 0xBDFF000000UL) { fn = t[i].fn; arg = t[i].arg; } if (fn != 0) goto out; } out: do { if (mpegBsPeek(b_, 32) == 0x1BA) mpegPackHeader(b_, k); while (mpegBsPeek(b_, 24) == 1 && mpegBsPeek(b_, 32) != 0x1BA && mpegBsPeek(b_, 32) != 0x1B9 && b_->x18 < n * 8 && ok) { mpegPesHeader(V2001(c MPEG_COMMA, ) b_, &k->x18); if (b_->x18 > n * 8) continue; for (i = 0; c->x48 > i; i++) if (t[i].v == (k->x18 & t[i].m)) { FIRE(t[i].fn, t[i].arg) break; } if (i == c->x48 && fn) { FIRE(fn, arg) } if (ok) ret = (s32)(b_->x18 >> 3); } if (b_->x18 > n * 8) break; } while (mpegBsPeek(b_, 32) == 0x1BA); return ret; }
