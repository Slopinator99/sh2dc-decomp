/* CC: ee-gcc -O2 -G0 --cc01 */
/* mpegPredictMacroblock: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

/* */
/* */

typedef struct { s32 data; s32 pad[3]; s32 mbHeight; } Pic; typedef struct { s32 out, n, intra, fieldDct, pending; s32 pad[0x4B]; } Ent;
typedef struct { u8 p0[0x11C]; s32 error; u8 p1[0xC]; s32 mbWidth; u8 p2[0x44]; s32 picture_structure; u8 p3[0x48]; Pic *curFrame; u8 p4[0xC]; Pic *curTop; u8 p5[0xC]; Pic *curBottom; u8 p6[0x4D4]; Ent e[1]; u8 p7[0x18]; s32 mbIndex; } Mp;
typedef struct { u32 refs, coef, src[4], dst[4]; u8 _28[0x100]; char *out; s32 n, intra, fieldDct, pending, skipped; } MB2;
#define MPEG_B MB2
#define MPEG_PIC Pic *
#define MPEG_CTX Mp
#include "mpeg_2001.h"
#ifdef VERSION_2001
/* 2001 */
 void mpegErrorf(char *, s32); void mpegPredictBlocks(s32, s32, s32, s32);
#define V(a) (*(volatile u32 *)(a))
s32 mpegPredictMacroblock(s32 adr, s32 dt, s32 flag, s32 inc)
{
    s32 intra = flag & 1;
    s32 mx = adr % mpeg_mbWidth;
    s32 my = adr / mpeg_mbWidth;
    s32 px = mx << 4, py = my << 4;

    if (intra) {
        while ((V(0x1000D400) >> 8) & 1) ;
        mpeg_b[mpeg_mbIndex].pending = 0;
    } else {
        if ((u32)(inc - 1) >= 3) {
            mpegErrorf("Invalid modion type -- ignored(%d)", inc);
            mpeg_error = 1;
            return 0;
        }
        mpegPredictBlocks(px, py, flag, inc);
        while ((V(0x1000D400) >> 8) & 1) ;
        {
            u64 *t = (u64 *)((mpeg_chain & 0xFFFFFFF) | 0x20000000);
            s32 i, n = mpeg_b[mpeg_mbIndex].n;
            for (i = 0; i < n; i++) {
                u64 a0 = mpeg_b[mpeg_mbIndex].src[i] & 0xFFFFFFF, a1 = mpeg_b[mpeg_mbIndex].dst[i] & 0xFFFFFFF;
                s32 id = i == n - 1 ? 0 : 3;
                t[0] = (a0 << 32) | 0x30000030;
                t[2] = (a1 << 32) | ((u64)id << 28) | 0x30;
                t += 4;
            }
            __asm__ volatile("sync");
            V(0x1000D480) = mpeg_b[mpeg_mbIndex].refs;
            V(0x1000D430) = mpeg_chain;
            V(0x1000D420) = 0;
            V(0x1000D400) = 0x105;
        }
        mpeg_b[mpeg_mbIndex].pending = 1;
    }
    if (dt == 1 && (flag & 2)) mpeg_b[mpeg_mbIndex].fieldDct = 1; else mpeg_b[mpeg_mbIndex].fieldDct = 0;
    mpeg_b[mpeg_mbIndex].intra = intra;
    if (mpeg_picture_structure == 3) {
        mpeg_b[mpeg_mbIndex].out = (char *)(mpeg_curFrame->data + (mx * mpeg_curFrame->mbHeight + my) * 0x180);
    } else {
        Pic *q = mpeg_picture_structure == 2 ? mpeg_curBottom : mpeg_curTop;
        mpeg_b[mpeg_mbIndex].out = (char *)(q->data + (mx * q->mbHeight + my) * 0x180);
    }
    return 1;
}
#else
 void mpegErrorf(Mp *, char *, s32); void mpegPredictBlocks(Mp *, s32, s32, s32, s32); void mpegSendMotionDma(Mp *);
s32 mpegPredictMacroblock(Mp *p, s32 adr, s32 dt, s32 flag, s32 inc) { s32 intra = flag & 1; s32 mx = adr % p->mbWidth; s32 my = adr / p->mbWidth; s32 px = mx << 4, py = my << 4;
if (intra) { while ((*(volatile u32 *)0x1000D400 >> 8) & 1) ; p->e[p->mbIndex].pending = 0; }
else { if ((u32)(inc - 1) >= 3) { mpegErrorf(p, "Invalid modion type -- ignored(%d)", inc); p->error = 1; return 0; }
mpegPredictBlocks(p, px, py, flag, inc); while ((*(volatile u32 *)0x1000D400 >> 8) & 1) ; mpegSendMotionDma(p); p->e[p->mbIndex].pending = 1; }
if (dt == 1 && (flag & 2)) p->e[p->mbIndex].fieldDct = 1; else p->e[p->mbIndex].fieldDct = 0;
p->e[p->mbIndex].intra = intra;
if (p->picture_structure == 3) { p->e[p->mbIndex].out = p->curFrame->data + (mx * p->curFrame->mbHeight + my) * 0x180; } else { Pic *q = p->picture_structure == 2 ? p->curBottom : p->curTop; p->e[p->mbIndex].out = q->data + (mx * q->mbHeight + my) * 0x180; }
return 1; }
#endif
