/* CC: ee-gcc -O2 -G0 */
/* sceMpegCreate (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003B11C0[];

 s32 mpegStopIpuDma(void); void mpegRestartIpuDma(void);
void mpegHeapSave();
s32 sceMpegClearRefBuff();
s64 mpegInitWork();
s32 sceMpegReset();
void * mpegError();
s32 memset();
s64 mpegHeapInit();
s32 mpegHeapAlloc();
#ifdef VERSION_2001
/* 2001 */
#define MPEG_HANDLE sceMpeg *
#define MPEG_PIC void *
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 sceMpegCreate(sceMpeg *q, u8 *p, s32 n)
{
    s32 m;
    MpegCtx *c;
    c = (MpegCtx *)(((u32)(p + 3) >> 2) << 2);
    m = n - ((u8 *)c - p);
    if ((u32)m < 0x118) {
        mpegError("The size of work area is too small");
        return 0;
    }
    q->sys = c;
    mpegHeapInit((char *)c + 0x108, (char *)c + 0x118, m - 0x118);
    q->width = 0; q->height = 0; q->pts = -1; q->dts = -1; q->flags = 0; q->frameCount = 0;
    c->xB4 = 0; q->pts2nd = -1; c->xB8 = 0; q->dts2nd = -1; q->flags2nd = 0;
    c->xBC = 0; c->xC0 = 0; c->xC4 = 0; c->xC8 = 0; c->xCC = 0; c->xD0 = 0; c->xD4 = 0; c->xD8 = 0; c->xDC = 0; c->xE0 = 0;
    c->xF0 = -1; c->xE4 = 0; c->xE8 = 0; c->xF8 = 0;
    c->xC = 0; c->x14 = 0; c->x2C = 0; c->x1C = (s32)mpegStopIpuDma; c->x34 = 0; c->x3C = 0; c->x24 = (s32)mpegRestartIpuDma;
    c->x44 = mpegHeapAlloc((char *)c + 0x108, 0x600, 8);
    c->x48 = 0; c->xFC = 0; c->x100 = 0; c->x104 = 0; c->x70 = 0; c->x78 = 0; c->x80 = -1; c->x88 = 0; c->x90 = 0; c->xAC = 0;
    c->x94 = -1; c->x98 = -1; c->xB0 = 1; c->x9C = -1;
    mpeg_cur = q;
    mpegInitWork();
    sceMpegReset(q);
    sceMpegClearRefBuff(q);
    mpeg_x1B8 = &mpeg_pic0; mpeg_x1BC = &mpeg_pic1; mpeg_x1C4 = &mpeg_pic2; mpeg_x1C8 = &mpeg_pic3; mpeg_x1CC = &mpeg_pic4;
    mpeg_x1D4 = &mpeg_pic5; mpeg_x1D8 = &mpeg_pic6; mpeg_x1DC = &mpeg_pic7; mpeg_x1E4 = &mpeg_pic8;
    mpegHeapSave((char *)c + 0x108);
}
#else
s32 sceMpegCreate(sceMpeg *q, u8 *p, s32 n) { s32 m; MpegCtx *c; memset(p, 0, n); c = (MpegCtx *)(((u32)(p + 3) >> 2) << 2); m = n - ((u8 *)c - p); if ((u32)m < 0x10C0) { mpegError(c, "The size of work area is too small"); return 0; } q->sys = c; mpegHeapInit((char *)c + 0x108, (char *)c + 0x10C0, m - 0x10C0); q->width = 0; q->height = 0; q->pts = -1; q->dts = -1; q->flags = 0; q->frameCount = 0; c->xB4 = 0; q->pts2nd = -1; c->xB8 = 0; q->dts2nd = -1; q->flags2nd = 0; c->xBC = 0; c->xC0 = 0; c->xC4 = 0; c->xC8 = 0; c->xCC = 0; c->xD0 = 0; c->xD4 = 0; c->xD8 = 0; c->xDC = 0; c->xE0 = 0; c->xF0 = -1; c->xE4 = 0; c->xE8 = 0; c->xF8 = 0; c->xC = 0; c->x14 = 0; c->x2C = 0; c->x1C = (s32)mpegStopIpuDma; c->x34 = 0; c->x3C = 0; c->x24 = (s32)mpegRestartIpuDma; c->x44 = mpegHeapAlloc(c, (char *)c + 0x108, 0x600, 8); c->x48 = 0; c->xFC = 0; c->x100 = 0; c->x104 = 0; c->x70 = 0; c->x78 = 0; c->x80 = -1; c->x88 = 0; c->x90 = 0; c->xAC = 0; c->x94 = -1; c->x98 = -1; c->xB0 = 1; c->x9C = -1; c->x858 = q; mpegInitWork(c); sceMpegReset(q); sceMpegClearRefBuff(q); c->x1B8 = (char *)c + 0x1E8; c->x1BC = (char *)c + 0x250; c->x1C4 = (char *)c + 0x2B8; c->x1C8 = (char *)c + 0x320; c->x1CC = (char *)c + 0x388; c->x1D4 = (char *)c + 0x3F0; c->x1D8 = (char *)c + 0x458; c->x1DC = (char *)c + 0x4C0; c->x1E4 = (char *)c + 0x528; mpegHeapSave((char *)c + 0x108); c->x81C = 0x70003600; c->x850 = -1; c->x84C = 0; c->x854 = 0; }
#endif
