/* CC: ee-gcc -O2 -G0 */
/* mpegCheckImageSize: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
typedef struct { s32 x0, x4, x8, xC, x10; } Dm;
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
s32 mpegCheckImageSize(MPEG_P_ Dm *p) { MPEG_LOCAL char s[0x100]; s32 r; if (c->xE0) r = c->xDC >= p->x4 && c->xE0 >= p->x8; else r = c->xE4 >= p->xC * p->x10; if (!r) { sprintf(s, "Too small buffer size for %dx%d picture\n", p->x4, p->x8); mpegError(MPEG_A_ s); } return r; }
