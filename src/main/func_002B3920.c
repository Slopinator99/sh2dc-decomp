/* CC: ee-gcc -O2 -G0 */
/* mpegPredictBlocks: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

 

#define MPEG_B MpegMacroBuf
#define MPEG_PIC MpegPicture *
#define MPEG_PIC MpegPicture *
#define MPEG_CTX MpegCtx
#include "mpeg_2001.h"
void mpegSetupMotionComp(MPEG_T_ MpegPicture *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); void mpegDualPrimeVectors(MPEG_T_ s32 (*)[2], s32 *, s32, s32); void mpegErrorf(MPEG_T_ char *, s32);
#ifdef VERSION_2001
/* 2001: `cur` is also the field flag of the frame pictures, and the last part has its own */
#define LOCALS s32 dmv[2][2]; MpegPicture *ref[2][2]; MpegPicture *p; s32 cur = 1; s32 sec; s32 avg = 0; s32 fld;
#define FLD_A cur
#define FLD_B fld
#else
#define LOCALS s32 dmv[2][2]; s32 cur; MpegPicture *ref[2][2]; MpegPicture *p; s32 avg = 0; s32 sec = 1;
#define FLD_A sec
#define FLD_B sec
#endif
void mpegPredictBlocks(MPEG_P_ s32 mx, s32 my, s32 mbt, s32 mt, s32 (*mv)[2][2], s32 (*fs)[2], s32 *dv)
{ LOCALS MPG(b)[MPG(x810)].n = 0;
if (mbt & 8 || MPG(x150) == 2) { if (MPG(x174) == 3) { if (mt == 2 || !(mbt & 8)) { mpegSetupMotionComp(MPEG_A_ MPG(x1B8), 0, 0, 0, 16, mx, my, mv[0][0][0], mv[0][0][1], 0, 0); } else if (mt == 1) { mpegSetupMotionComp(MPEG_A_ MPG(x1B8), fs[0][0], 0, 0, 8, mx, my, mv[0][0][0], mv[0][0][1] >> 1, FLD_A, 0); mpegSetupMotionComp(MPEG_A_ MPG(x1B8), fs[1][0], 1, 0, 8, mx, my, mv[1][0][0], mv[1][0][1] >> 1, FLD_A, 0); } else if (mt == 3) { mpegDualPrimeVectors(MPEG_A_ dmv, dv, mv[0][0][0], mv[0][0][1] >> 1); mpegSetupMotionComp(MPEG_A_ MPG(x1B8), 0, 0, 0, 8, mx, my, mv[0][0][0], mv[0][0][1] >> 1, FLD_A, 0); mpegSetupMotionComp(MPEG_A_ MPG(x1B8), 1, 0, 0, 8, mx, my, dmv[0][0], dmv[0][1], FLD_A, FLD_A); mpegSetupMotionComp(MPEG_A_ MPG(x1B8), 1, 1, 0, 8, mx, my, mv[0][0][0], mv[0][0][1] >> 1, FLD_A, 0); mpegSetupMotionComp(MPEG_A_ MPG(x1B8), 0, 1, 0, 8, mx, my, dmv[1][0], dmv[1][1], FLD_A, FLD_A); } else mpegErrorf(MPEG_A_ "(a) invalid motion_type(%d)-0", mt); } else { cur = MPG(x174) == 2; ref[0][0] = V2001(V2001(c->x1C8, mpeg_x1C8), mpeg_x1C8); ref[0][1] = V2001(V2001(c->x1D8, mpeg_x1D8), mpeg_x1D8); ref[1][0] = V2001(V2001(c->x1CC, mpeg_x1CC), mpeg_x1CC); ref[1][1] = V2001(V2001(c->x1DC, mpeg_x1DC), mpeg_x1DC); if (MPG(x150) == 2 && MPG(x120) && cur != fs[0][0]) sec = 1; else sec = 0; if (mt == 1 || !(mbt & 8)) { mpegSetupMotionComp(MPEG_A_ ref[sec][fs[0][0]], 0, 0, 0, 16, mx, my, mv[0][0][0], mv[0][0][1], 0, 0); } else if (mt == 2) { mpegSetupMotionComp(MPEG_A_ ref[sec][fs[0][0]], 0, 0, 0, 8, mx, my, mv[0][0][0], mv[0][0][1], 0, 0); sec = MPG(x150) == 2 && MPG(x120) && cur != fs[1][0]; mpegSetupMotionComp(MPEG_A_ ref[sec][fs[1][0]], 0, 0, 8, 8, mx, my, mv[1][0][0], mv[1][0][1], 0, 0); } else if (mt == 3) { sec = 0; if (MPG(x120)) sec = 1; mpegDualPrimeVectors(MPEG_A_ dmv, dv, mv[0][0][0], mv[0][0][1]); mpegSetupMotionComp(MPEG_A_ ref[0][cur], 0, 0, 0, 16, mx, my, mv[0][0][0], mv[0][0][1], 0, 0); mpegSetupMotionComp(MPEG_A_ ref[sec][!cur], 0, 0, 0, 16, mx, my, dmv[0][0], dmv[0][1], 0, 1); } else mpegErrorf(MPEG_A_ "(b) invalid motion_type(%d)-1", mt); } avg = 1; }
if (mbt & 4) { if (MPG(x174) == 3) { FLD_B = 1; if (mt == 2) { mpegSetupMotionComp(MPEG_A_ MPG(x1BC), 0, 0, 0, 16, mx, my, mv[0][1][0], mv[0][1][1], 0, avg); } else { mpegSetupMotionComp(MPEG_A_ MPG(x1BC), fs[0][1], 0, 0, 8, mx, my, mv[0][1][0], mv[0][1][1] >> 1, FLD_B, avg);mpegSetupMotionComp(MPEG_A_ MPG(x1BC), fs[1][1], 1, 0, 8, mx, my, mv[1][1][0], mv[1][1][1] >> 1, FLD_B, avg); } } else { if (mt == 1) { if (fs[0][1]) p = V2001(V2001(c->x1DC, mpeg_x1DC), mpeg_x1DC); else p = V2001(V2001(c->x1CC, mpeg_x1CC), mpeg_x1CC); mpegSetupMotionComp(MPEG_A_ p, 0, 0, 0, 16, mx, my, mv[0][1][0], mv[0][1][1], 0, avg); } else if (mt == 2) { if (fs[0][1]) p = V2001(V2001(c->x1DC, mpeg_x1DC), mpeg_x1DC); else p = V2001(V2001(c->x1CC, mpeg_x1CC), mpeg_x1CC); mpegSetupMotionComp(MPEG_A_ p, 0, 0, 0, 8, mx, my, mv[0][1][0], mv[0][1][1], 0, avg); if (fs[1][1]) p = V2001(V2001(c->x1DC, mpeg_x1DC), mpeg_x1DC); else p = V2001(V2001(c->x1CC, mpeg_x1CC), mpeg_x1CC); mpegSetupMotionComp(MPEG_A_ p, 0, 0, 8, 8, mx, my, mv[1][1][0], mv[1][1][1], 0, avg); } else mpegErrorf(MPEG_A_ "(c) invalid motion_type(%d)-2", mt); } } }
