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
s32 mpegSetupRefFrames(MPEG_P_ s32 a) { MPEG_LOCAL s32 ok; MpegPicture *p, *q; s32 n; ok = (s32)(p = 0); n = MPG(picture_structure) == 3 ? 2 : 4; if (MPG(picture_coding_type) == 3) { MPG(curFrame) = MPG(auxFrame); MPG(curTop) = MPG(auxTop); MPG(curBottom) = MPG(auxBottom); if (c->countI + c->countP >= n) { c->breakLink = 0; MPG(broken_link) = 0; MPG(closed_gop) = 0; } if ((c->breakLink || MPG(broken_link)) && !MPG(closed_gop)) { MPG(fwdFrame)->decoded = 0; MPG(fwdTop)->decoded = 0; MPG(fwdBottom)->decoded = 0; } c->breakLink = 0; MPG(broken_link) = 0; if (MPG(picture_structure) == 3) { if (MPG(fwdFrame)->decoded == 1 || MPG(closed_gop)) if (MPG(bwdFrame)->decoded == 1) ok = 1; } else { if ((MPG(fwdTop)->decoded == 1 && MPG(fwdBottom)->decoded == 1) || MPG(closed_gop)) if (MPG(bwdTop)->decoded == 1 && MPG(bwdBottom)->decoded == 1) ok = 1; } } else { if (!a) { q = MPG(fwdFrame); MPG(fwdFrame) = MPG(bwdFrame); MPG(bwdFrame) = q; q = MPG(fwdTop); MPG(fwdTop) = MPG(bwdTop); MPG(bwdTop) = q; q = MPG(fwdBottom); MPG(fwdBottom) = MPG(bwdBottom); MPG(bwdBottom) = q; } MPG(curFrame) = MPG(bwdFrame); MPG(curTop) = MPG(bwdTop); MPG(curBottom) = MPG(bwdBottom); if (MPG(picture_structure) == 3) { if (MPG(picture_coding_type) != 2 || MPG(fwdFrame)->decoded == 1) ok = 1; } else { { MpegPicture *t; t = MPG(picture_structure) == 1 ? MPG(bwdBottom) : MPG(bwdTop); if (MPG(picture_coding_type) != 2 || (a && t->decoded == 1) || (MPG(fwdTop)->decoded == 1 && MPG(fwdBottom)->decoded == 1)) ok = 1; } } } switch (MPG(picture_structure)) { case 3: p = MPG(curFrame); break; case 1: p = MPG(curTop); break; case 2: p = MPG(curBottom); break; } p->decoded = 0; p->pts = MPG(pts); p->picture_coding_type = MPG(picture_coding_type); p->dts = MPG(dts); p->picture_structure = MPG(picture_structure); p->progressive_sequence = MPG(progressive_sequence); p->progressive_frame = MPG(progressive_frame); p->top_field_first = MPG(top_field_first); p->repeat_first_field = MPG(repeat_first_field); p->dispCenterX[0] = MPG(frame_centre_horizontal_offset[0]); p->dispCenterX[1] = MPG(frame_centre_horizontal_offset[1]); p->dispCenterX[2] = MPG(frame_centre_horizontal_offset[2]); p->dispCenterY[0] = MPG(frame_centre_vertical_offset[0]); p->dispCenterY[1] = MPG(frame_centre_vertical_offset[1]); p->dispCenterY[2] = MPG(frame_centre_vertical_offset[2]); p->dispWidth = MPG(display_horizontal_size); p->dispHeight = MPG(display_vertical_size); return ok; }
