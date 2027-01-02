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
    c->dispCenterX[0] = 0; q->pts2nd = -1; c->dispCenterX[1] = 0; q->dts2nd = -1; q->flags2nd = 0;
    c->dispCenterX[2] = 0; c->dispCenterY[0] = 0; c->dispCenterY[1] = 0; c->dispCenterY[2] = 0; c->dispWidth = 0; c->dispHeight = 0; c->firstStructure = 0; c->outAddr = 0; c->outWidth = 0; c->outHeight = 0;
    c->userPts = -1; c->outBlocks = 0; c->breakLink = 0; c->userPtsState = 0;
    c->cb[0].func = 0; c->cb[1].func = 0; c->cb[4].func = 0; c->cb[2].func = (s32)mpegStopIpuDma; c->cb[5].func = 0; c->cb[6].func = 0; c->cb[3].func = (s32)mpegRestartIpuDma;
    c->strCallbacks = mpegHeapAlloc((char *)c + 0x108, 0x600, 8);
    c->strCallbackCount = 0; c->frameBuf[0] = 0; c->frameBuf[1] = 0; c->frameBuf[2] = 0; c->usePtsGap = 0; c->ptsGap = 0; c->lastPts = -1; c->lastFields = 0; c->halfTicks = 0; c->firstPictureNo = 0;
    c->decodeModeI = -1; c->decodeModeP = -1; c->convert = 1; c->decodeModeB = -1;
    mpeg_cur = q;
    mpegInitWork();
    sceMpegReset(q);
    sceMpegClearRefBuff(q);
    mpeg_fwdFrame = &mpeg_pic0; mpeg_bwdFrame = &mpeg_pic1; mpeg_auxFrame = &mpeg_pic2; mpeg_fwdTop = &mpeg_pic3; mpeg_bwdTop = &mpeg_pic4;
    mpeg_auxTop = &mpeg_pic5; mpeg_fwdBottom = &mpeg_pic6; mpeg_bwdBottom = &mpeg_pic7; mpeg_auxBottom = &mpeg_pic8;
    mpegHeapSave((char *)c + 0x108);
}
#else
s32 sceMpegCreate(sceMpeg *q, u8 *p, s32 n) { s32 m; MpegCtx *c; memset(p, 0, n); c = (MpegCtx *)(((u32)(p + 3) >> 2) << 2); m = n - ((u8 *)c - p); if ((u32)m < 0x10C0) { mpegError(c, "The size of work area is too small"); return 0; } q->sys = c; mpegHeapInit((char *)c + 0x108, (char *)c + 0x10C0, m - 0x10C0); q->width = 0; q->height = 0; q->pts = -1; q->dts = -1; q->flags = 0; q->frameCount = 0; c->dispCenterX[0] = 0; q->pts2nd = -1; c->dispCenterX[1] = 0; q->dts2nd = -1; q->flags2nd = 0; c->dispCenterX[2] = 0; c->dispCenterY[0] = 0; c->dispCenterY[1] = 0; c->dispCenterY[2] = 0; c->dispWidth = 0; c->dispHeight = 0; c->firstStructure = 0; c->outAddr = 0; c->outWidth = 0; c->outHeight = 0; c->userPts = -1; c->outBlocks = 0; c->breakLink = 0; c->userPtsState = 0; c->cb[0].func = 0; c->cb[1].func = 0; c->cb[4].func = 0; c->cb[2].func = (s32)mpegStopIpuDma; c->cb[5].func = 0; c->cb[6].func = 0; c->cb[3].func = (s32)mpegRestartIpuDma; c->strCallbacks = mpegHeapAlloc(c, (char *)c + 0x108, 0x600, 8); c->strCallbackCount = 0; c->frameBuf[0] = 0; c->frameBuf[1] = 0; c->frameBuf[2] = 0; c->usePtsGap = 0; c->ptsGap = 0; c->lastPts = -1; c->lastFields = 0; c->halfTicks = 0; c->firstPictureNo = 0; c->decodeModeI = -1; c->decodeModeP = -1; c->convert = 1; c->decodeModeB = -1; c->mpeg = q; mpegInitWork(c); sceMpegReset(q); sceMpegClearRefBuff(q); c->fwdFrame = (char *)c + 0x1E8; c->bwdFrame = (char *)c + 0x250; c->auxFrame = (char *)c + 0x2B8; c->fwdTop = (char *)c + 0x320; c->bwdTop = (char *)c + 0x388; c->auxTop = (char *)c + 0x3F0; c->fwdBottom = (char *)c + 0x458; c->bwdBottom = (char *)c + 0x4C0; c->auxBottom = (char *)c + 0x528; mpegHeapSave((char *)c + 0x108); c->mbWork = 0x70003600; c->displayNoMax = -1; c->displayBase = 0; c->gopStart = 0; }
#endif
