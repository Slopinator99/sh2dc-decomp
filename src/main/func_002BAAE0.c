/* CC: ee-gcc -O2 -G0 */
/* mpegAllocFrames: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct { s32 p[26]; } F; typedef struct { u8 _0[0xFC]; s32 xFC, x100, x104; F x108; u8 _170[0x4]; } C0;
typedef struct { u8 _0[0xFC]; s32 xFC, x100, x104; s32 x108[7]; s32 x124, x128, x12C, x130, x134, x138, x13C, x140, x144, x148[11]; s32 x174, x178, x17C, x180, x184, x188; s32 x18C[23]; F r[9]; u8 _590[0x848 - 0x1E8 - 9 * 0x68]; s32 x848; } CM; typedef struct { s32 x0, x4; u8 _8[0x38]; CM *x40; } QM;
void mpegHeapRestore(void *);  void mpegSetFrameBuffers(); void mpegInitFrame(F *, s32, s32);
#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 mpegHeapAlloc(void *, u32, s32);
void mpegAllocFrames(QM *q)
{
    u32 n;
    CM *c = q->x40;
    if (!mpeg_x848) { mpeg_x13C = 1; mpeg_x140 = 1; mpeg_x188 = 1; mpeg_x174 = 3; mpeg_x17C = 1; mpeg_x144 = 5; }
    mpeg_x12C = (mpeg_x124 + 15) >> 4;
    mpeg_x130 = mpeg_x848 && !mpeg_x13C ? ((mpeg_x128 + 31) >> 5) * 2 : (mpeg_x128 + 15) >> 4;
    mpeg_w = mpeg_x12C << 4;
    mpeg_h = mpeg_x130 << 4;
    if (mpeg_w != q->x0 || mpeg_h != q->x4) {
        q->x0 = mpeg_w;
        q->x4 = mpeg_h;
        mpeg_cw = mpeg_w >> 1;
        mpeg_ch = mpeg_h >> 1;
        n = (u32)((mpeg_w * 0x180) * mpeg_h) >> 8;
        mpegHeapRestore((void *)&c->x108);
        c->xFC = mpegHeapAlloc((void *)&c->x108, n, 64);
        c->x100 = mpegHeapAlloc((void *)&c->x108, n, 64);
        c->x104 = mpegHeapAlloc((void *)&c->x108, n, 64);
        mpegSetFrameBuffers(&mpeg_pic0, &mpeg_pic1, &mpeg_pic2, &mpeg_pic3, &mpeg_pic4, &mpeg_pic5, &mpeg_pic6, &mpeg_pic7, &mpeg_pic8, c->xFC, c->x100, c->x104);
        mpegInitFrame((F *)&mpeg_pic0, mpeg_w, mpeg_h);
        mpegInitFrame((F *)&mpeg_pic1, mpeg_w, mpeg_h);
        mpegInitFrame((F *)&mpeg_pic2, mpeg_w, mpeg_h);
        mpegInitFrame((F *)&mpeg_pic3, mpeg_w, mpeg_h / 2);
        mpegInitFrame((F *)&mpeg_pic4, mpeg_w, mpeg_h / 2);
        mpegInitFrame((F *)&mpeg_pic5, mpeg_w, mpeg_h / 2);
        mpegInitFrame((F *)&mpeg_pic6, mpeg_w, mpeg_h / 2);
        mpegInitFrame((F *)&mpeg_pic7, mpeg_w, mpeg_h / 2);
        mpegInitFrame((F *)&mpeg_pic8, mpeg_w, mpeg_h / 2);
    }
}
#else
s32 mpegHeapAlloc(CM *, void *, u32, s32);
void mpegAllocFrames(QM *q) { s32 w; s32 h; u32 n; CM *c = q->x40; if (!c->x848) { c->x13C = 1; c->x174 = 3; c->x140 = 1; c->x188 = 1; c->x17C = 1; c->x144 = 5; } c->x12C = (c->x124 + 15) >> 4; c->x130 = c->x848 && !c->x13C ? ((c->x128 + 31) >> 5) * 2 : (c->x128 + 15) >> 4; w = c->x12C << 4; h = c->x130 << 4; if (w != q->x0 || h != q->x4) { q->x0 = w; q->x4 = h; n = (u32)((w * 0x180) * h) >> 8; mpegHeapRestore((void *)&c->x108); c->xFC = mpegHeapAlloc(c, (void *)&c->x108, n, 64); c->x100 = mpegHeapAlloc(c, (void *)&c->x108, n, 64); c->x104 = mpegHeapAlloc(c, (void *)&c->x108, n, 64); mpegSetFrameBuffers(&c->r[0], &c->r[1], &c->r[2], &c->r[3], &c->r[4], &c->r[5], &c->r[6], &c->r[7], &c->r[8], c->xFC, c->x100, c->x104, w, h); mpegInitFrame(&c->r[0], w, h); mpegInitFrame(&c->r[1], w, h); mpegInitFrame(&c->r[2], w, h); mpegInitFrame(&c->r[3], w, h / 2); mpegInitFrame(&c->r[4], w, h / 2); mpegInitFrame(&c->r[5], w, h / 2); mpegInitFrame(&c->r[6], w, h / 2); mpegInitFrame(&c->r[7], w, h / 2); mpegInitFrame(&c->r[8], w, h / 2); } }
#endif
