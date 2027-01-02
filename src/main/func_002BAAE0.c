/* CC: ee-gcc -O2 -G0 */
/* mpegAllocFrames: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

 
 
void mpegHeapRestore(void *);  void mpegSetFrameBuffers(); void mpegInitFrame(MpegPicture *, s32, s32);
#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 mpegHeapAlloc(void *, u32, s32);
void mpegAllocFrames(sceMpeg *q)
{
    u32 n;
    MpegCtx *c = q->sys;
    if (!mpeg_x848) { mpeg_x13C = 1; mpeg_x140 = 1; mpeg_x188 = 1; mpeg_x174 = 3; mpeg_x17C = 1; mpeg_x144 = 5; }
    mpeg_x12C = (mpeg_x124 + 15) >> 4;
    mpeg_x130 = mpeg_x848 && !mpeg_x13C ? ((mpeg_x128 + 31) >> 5) * 2 : (mpeg_x128 + 15) >> 4;
    mpeg_w = mpeg_x12C << 4;
    mpeg_h = mpeg_x130 << 4;
    if (mpeg_w != q->width || mpeg_h != q->height) {
        q->width = mpeg_w;
        q->height = mpeg_h;
        mpeg_cw = mpeg_w >> 1;
        mpeg_ch = mpeg_h >> 1;
        n = (u32)((mpeg_w * 0x180) * mpeg_h) >> 8;
        mpegHeapRestore((void *)&c->x108);
        c->xFC = mpegHeapAlloc((void *)&c->x108, n, 64);
        c->x100 = mpegHeapAlloc((void *)&c->x108, n, 64);
        c->x104 = mpegHeapAlloc((void *)&c->x108, n, 64);
        mpegSetFrameBuffers(&mpeg_pic0, &mpeg_pic1, &mpeg_pic2, &mpeg_pic3, &mpeg_pic4, &mpeg_pic5, &mpeg_pic6, &mpeg_pic7, &mpeg_pic8, c->xFC, c->x100, c->x104);
        mpegInitFrame((MpegPicture *)&mpeg_pic0, mpeg_w, mpeg_h);
        mpegInitFrame((MpegPicture *)&mpeg_pic1, mpeg_w, mpeg_h);
        mpegInitFrame((MpegPicture *)&mpeg_pic2, mpeg_w, mpeg_h);
        mpegInitFrame((MpegPicture *)&mpeg_pic3, mpeg_w, mpeg_h / 2);
        mpegInitFrame((MpegPicture *)&mpeg_pic4, mpeg_w, mpeg_h / 2);
        mpegInitFrame((MpegPicture *)&mpeg_pic5, mpeg_w, mpeg_h / 2);
        mpegInitFrame((MpegPicture *)&mpeg_pic6, mpeg_w, mpeg_h / 2);
        mpegInitFrame((MpegPicture *)&mpeg_pic7, mpeg_w, mpeg_h / 2);
        mpegInitFrame((MpegPicture *)&mpeg_pic8, mpeg_w, mpeg_h / 2);
    }
}
#else
s32 mpegHeapAlloc(MpegCtx *, void *, u32, s32);
void mpegAllocFrames(sceMpeg *q) { s32 w; s32 h; u32 n; MpegCtx *c = q->sys; if (!c->x848) { c->x13C = 1; c->x174 = 3; c->x140 = 1; c->x188 = 1; c->x17C = 1; c->x144 = 5; } c->x12C = (c->x124 + 15) >> 4; c->x130 = c->x848 && !c->x13C ? ((c->x128 + 31) >> 5) * 2 : (c->x128 + 15) >> 4; w = c->x12C << 4; h = c->x130 << 4; if (w != q->width || h != q->height) { q->width = w; q->height = h; n = (u32)((w * 0x180) * h) >> 8; mpegHeapRestore((void *)&c->x108); c->xFC = mpegHeapAlloc(c, (void *)&c->x108, n, 64); c->x100 = mpegHeapAlloc(c, (void *)&c->x108, n, 64); c->x104 = mpegHeapAlloc(c, (void *)&c->x108, n, 64); mpegSetFrameBuffers(&c->r[0], &c->r[1], &c->r[2], &c->r[3], &c->r[4], &c->r[5], &c->r[6], &c->r[7], &c->r[8], c->xFC, c->x100, c->x104, w, h); mpegInitFrame(&c->r[0], w, h); mpegInitFrame(&c->r[1], w, h); mpegInitFrame(&c->r[2], w, h); mpegInitFrame(&c->r[3], w, h / 2); mpegInitFrame(&c->r[4], w, h / 2); mpegInitFrame(&c->r[5], w, h / 2); mpegInitFrame(&c->r[6], w, h / 2); mpegInitFrame(&c->r[7], w, h / 2); mpegInitFrame(&c->r[8], w, h / 2); } }
#endif
