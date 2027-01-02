/* CC: ee-gcc -O2 -G0 */
/* sceMpegDemuxPssRing (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003B11C0[];

typedef struct { s32 width; s32 height; volatile s32 frameCount; volatile u8 _C[0x4]; s64 pts; s64 dts; s64 flags; s64 pts2nd; s64 dts2nd; s64 flags2nd; MpegCtx *sys; } QM;
typedef struct { s32 p[6]; u64 bitPos; s32 q[4]; } Bs; typedef struct { u8 _0[0x18]; u64 id, length, pts, dts; s32 dataPos, dataLength; u8 *startPos; s32 pad44[3]; } Pk2; typedef struct { s32 type; volatile u8 *header, *data; s32 length; u64 pts, dts; } Cb2; typedef struct { u64 v, m; s32 (*fn)(QM *, Cb2 *, void *); void *arg; } Tn;
#define FIRE(fn, arg) cb.type = 6; cb.header = (u8 *)mpegBsIsInside(b_, (s32)k->startPos); cb.data = (u8 *)mpegBsIsInside(b_, (s32)k->dataPos); cb.length = k->dataLength; cb.pts = k->pts; cb.dts = k->dts; ok = fn(q, &cb, arg);
#define MPEG_COMMA ,
u32 mpegPackHeader();
u8 * mpegPesHeader();
s64 mpegBsPeek();
s64 mpegBsInit();
s32 sceMpegDemuxPssRing(QM *q, s64 a, s32 n, u32 b, s32 e) { Bs bs; Pk2 pk; Cb2 cb; Pk2 *k = &pk; MpegCtx *c = q->sys; s32 (*fn)(QM *, Cb2 *, void *); Bs *b_; void *arg; s32 ok, i; Tn *t; u32 ret; s64 z; u32 y; z = 0; fn = 0; arg = (void *)z; ok = 1; i = 0; t = (Tn *)c->strCallbacks; mpegBsInit(&bs, a, b, e); y = z; ret = (u32)i; b_ = &bs; for (; i < c->strCallbackCount; i++) { if (t[i].v == 0xBDFF000000UL) { fn = t[i].fn; arg = t[i].arg; } if (fn != 0) goto out; } out: do { if (mpegBsPeek(b_, 32) == 0x1BA) mpegPackHeader(b_, k); while (mpegBsPeek(b_, 24) == 1 && mpegBsPeek(b_, 32) != 0x1BA && mpegBsPeek(b_, 32) != 0x1B9 && b_->bitPos < n * 8 && ok) { mpegPesHeader(V2001(c MPEG_COMMA, ) b_, &k->id); if (b_->bitPos > n * 8) continue; for (i = 0; c->strCallbackCount > i; i++) if (t[i].v == (k->id & t[i].m)) { FIRE(t[i].fn, t[i].arg) break; } if (i == c->strCallbackCount && fn) { FIRE(fn, arg) } if (ok) ret = (s32)(b_->bitPos >> 3); } if (b_->bitPos > n * 8) break; } while (mpegBsPeek(b_, 32) == 0x1BA); return ret; }
