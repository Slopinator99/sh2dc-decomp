/* CC: ee-gcc -O2 -G0 */
/* mpegSetupRefFrames: a name of ours, the original name is not known */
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
s32 mpegSetupRefFrames(MPEG_P_ s32 a) { MPEG_LOCAL s32 ok; MpegPicture *p, *q; s32 n; ok = (s32)(p = 0); n = MPG(x174) == 3 ? 2 : 4; if (MPG(x150) == 3) { MPG(x1C0) = MPG(x1C4); MPG(x1D0) = MPG(x1D4); MPG(x1E0) = MPG(x1E4); if (c->xA0 + c->xA4 >= n) { c->xE8 = 0; MPG(x1A8) = 0; MPG(x1A4) = 0; } if ((c->xE8 || MPG(x1A8)) && !MPG(x1A4)) { MPG(x1B8)->x28 = 0; MPG(x1C8)->x28 = 0; MPG(x1D8)->x28 = 0; } c->xE8 = 0; MPG(x1A8) = 0; if (MPG(x174) == 3) { if (MPG(x1B8)->x28 == 1 || MPG(x1A4)) if (MPG(x1BC)->x28 == 1) ok = 1; } else { if ((MPG(x1C8)->x28 == 1 && MPG(x1D8)->x28 == 1) || MPG(x1A4)) if (MPG(x1CC)->x28 == 1 && MPG(x1DC)->x28 == 1) ok = 1; } } else { if (!a) { q = MPG(x1B8); MPG(x1B8) = MPG(x1BC); MPG(x1BC) = q; q = MPG(x1C8); MPG(x1C8) = MPG(x1CC); MPG(x1CC) = q; q = MPG(x1D8); MPG(x1D8) = MPG(x1DC); MPG(x1DC) = q; } MPG(x1C0) = MPG(x1BC); MPG(x1D0) = MPG(x1CC); MPG(x1E0) = MPG(x1DC); if (MPG(x174) == 3) { if (MPG(x150) != 2 || MPG(x1B8)->x28 == 1) ok = 1; } else { { MpegPicture *t; t = MPG(x174) == 1 ? MPG(x1DC) : MPG(x1CC); if (MPG(x150) != 2 || (a && t->x28 == 1) || (MPG(x1C8)->x28 == 1 && MPG(x1D8)->x28 == 1)) ok = 1; } } } switch (MPG(x174)) { case 3: p = MPG(x1C0); break; case 1: p = MPG(x1D0); break; case 2: p = MPG(x1E0); break; } p->x28 = 0; p->x18 = MPG(x828); p->x2C = MPG(x150); p->x20 = MPG(x830); p->x30 = MPG(x174); p->x34 = MPG(x13C); p->x38 = MPG(x188); p->x3C = MPG(x178); p->x40 = MPG(x184); p->x44 = V2001(c->x18C, mpeg_x18C[0]); p->x48 = MPG(x190); p->x4C = MPG(x194); p->x50 = V2001(c->x198, mpeg_x198[0]); p->x54 = MPG(x19C); p->x58 = MPG(x1A0); p->x5C = MPG(x148); p->x60 = MPG(x14C); return ok; }
