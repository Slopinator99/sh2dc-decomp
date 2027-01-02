/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegCopyFrameRaw: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003B11C0[];

#define MPEG_PIC MpegPicture *
#define MPEG_CTX MpegCtx
#include "mpeg_2001.h"
#define VV(a) (*(volatile u32 *)(a))
#define VI(a) (*(volatile s32 *)(a))
void EIntr(void);
void mpegCopyFrameRaw(MPEG_P_ MpegPicture *f) { MPEG_LOCAL s32 n; s32 src = f->data & 0xFFFFFFF, base = c->outAddr & 0xFFFFFFF, sz, st, q, i, j, d; if (MPG(picture_structure) == 3 || c->outHeight == 0) { sz = f->mbHeight * 0x180; q = sz >> 4; st = c->outHeight ? (c->outHeight >> 4) * 0x180 : sz; n = 1; } else { sz = (f->mbHeight >> 1) * 0x180; st = (c->outHeight >> 4) * 0xC0; n = 2; q = sz >> 4; } for (i = 0; i < n; i++) { d = base; for (j = 0; j < f->mbWidth; j++) { V2001(DIntr();, ) VV(0x1000D480) = 0; VV(0x1000D410) = src; VV(0x1000D420) = q; VV(0x1000D400) = 0x101; V2001(EIntr();, ) while (VV(0x1000D400) & 0x100) ; V2001(DIntr();, ) VV(0x1000D080) = 0; VV(0x1000D010) = d; VV(0x1000D020) = q; VV(0x1000D000) = 0x100; V2001(EIntr();, ) while (VV(0x1000D000) & 0x100) ; while (VV(0x1000D020)) ; d += st; src += sz; } base += c->outBlocks * 0xC0; } }
