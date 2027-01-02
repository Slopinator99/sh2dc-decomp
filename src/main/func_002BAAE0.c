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
    if (!mpeg_isMpeg2) { mpeg_progressive_sequence = 1; mpeg_chroma_format = 1; mpeg_progressive_frame = 1; mpeg_picture_structure = 3; mpeg_frame_pred_frame_dct = 1; mpeg_matrix_coefficients = 5; }
    mpeg_mbWidth = (mpeg_horizontal_size + 15) >> 4;
    mpeg_mbHeight = mpeg_isMpeg2 && !mpeg_progressive_sequence ? ((mpeg_vertical_size + 31) >> 5) * 2 : (mpeg_vertical_size + 15) >> 4;
    mpeg_w = mpeg_mbWidth << 4;
    mpeg_h = mpeg_mbHeight << 4;
    if (mpeg_w != q->width || mpeg_h != q->height) {
        q->width = mpeg_w;
        q->height = mpeg_h;
        mpeg_cw = mpeg_w >> 1;
        mpeg_ch = mpeg_h >> 1;
        n = (u32)((mpeg_w * 0x180) * mpeg_h) >> 8;
        mpegHeapRestore((void *)&c->heapBase);
        c->frameBuf[0] = mpegHeapAlloc((void *)&c->heapBase, n, 64);
        c->frameBuf[1] = mpegHeapAlloc((void *)&c->heapBase, n, 64);
        c->frameBuf[2] = mpegHeapAlloc((void *)&c->heapBase, n, 64);
        mpegSetFrameBuffers(&mpeg_pic0, &mpeg_pic1, &mpeg_pic2, &mpeg_pic3, &mpeg_pic4, &mpeg_pic5, &mpeg_pic6, &mpeg_pic7, &mpeg_pic8, c->frameBuf[0], c->frameBuf[1], c->frameBuf[2]);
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
void mpegAllocFrames(sceMpeg *q) { s32 w; s32 h; u32 n; MpegCtx *c = q->sys; if (!c->isMpeg2) { c->progressive_sequence = 1; c->picture_structure = 3; c->chroma_format = 1; c->progressive_frame = 1; c->frame_pred_frame_dct = 1; c->matrix_coefficients = 5; } c->mbWidth = (c->horizontal_size + 15) >> 4; c->mbHeight = c->isMpeg2 && !c->progressive_sequence ? ((c->vertical_size + 31) >> 5) * 2 : (c->vertical_size + 15) >> 4; w = c->mbWidth << 4; h = c->mbHeight << 4; if (w != q->width || h != q->height) { q->width = w; q->height = h; n = (u32)((w * 0x180) * h) >> 8; mpegHeapRestore((void *)&c->heapBase); c->frameBuf[0] = mpegHeapAlloc(c, (void *)&c->heapBase, n, 64); c->frameBuf[1] = mpegHeapAlloc(c, (void *)&c->heapBase, n, 64); c->frameBuf[2] = mpegHeapAlloc(c, (void *)&c->heapBase, n, 64); mpegSetFrameBuffers(&c->r[0], &c->r[1], &c->r[2], &c->r[3], &c->r[4], &c->r[5], &c->r[6], &c->r[7], &c->r[8], c->frameBuf[0], c->frameBuf[1], c->frameBuf[2], w, h); mpegInitFrame(&c->r[0], w, h); mpegInitFrame(&c->r[1], w, h); mpegInitFrame(&c->r[2], w, h); mpegInitFrame(&c->r[3], w, h / 2); mpegInitFrame(&c->r[4], w, h / 2); mpegInitFrame(&c->r[5], w, h / 2); mpegInitFrame(&c->r[6], w, h / 2); mpegInitFrame(&c->r[7], w, h / 2); mpegInitFrame(&c->r[8], w, h / 2); } }
#endif
