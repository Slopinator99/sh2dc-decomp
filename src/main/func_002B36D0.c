/* CC: ee-gcc -O2 -G0 --cc01 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
/* */


typedef struct { s32 x0; s32 pad[3]; s32 x10; } Pic; typedef struct { s32 x0, x4, x8, xC, x10; s32 pad[0x4B]; } Ent;
typedef struct { u8 p0[0x11C]; s32 x11C; u8 p1[0xC]; s32 x12C; u8 p2[0x44]; s32 x174; u8 p3[0x48]; Pic *x1C0; u8 p4[0xC]; Pic *x1D0; u8 p5[0xC]; Pic *x1E0; u8 p6[0x4D4]; Ent e[1]; u8 p7[0x18]; s32 x810; } Mp;
typedef struct { u32 x0, x4, src[4], dst[4]; u8 _28[0x100]; char *pic; s32 n, x8, xC, pending, x13C; } MB2;
#define MPEG_B MB2
#define MPEG_PIC Pic *
#define MPEG_CTX Mp
#include "mpeg_2001.h"
#ifdef VERSION_2001
/* 2001 */
 void func_002BA818(char *, s32); void func_002B3920(s32, s32, s32, s32);
#define V(a) (*(volatile u32 *)(a))
s32 func_002B36D0(s32 adr, s32 dt, s32 flag, s32 inc)
{
    s32 intra = flag & 1;
    s32 mx = adr % mpeg_x12C;
    s32 my = adr / mpeg_x12C;
    s32 px = mx << 4, py = my << 4;

    if (intra) {
        while ((V(0x1000D400) >> 8) & 1) ;
        mpeg_b[mpeg_x810].pending = 0;
    } else {
        if ((u32)(inc - 1) >= 3) {
            func_002BA818("Invalid modion type -- ignored(%d)", inc);
            mpeg_x11C = 1;
            return 0;
        }
        func_002B3920(px, py, flag, inc);
        while ((V(0x1000D400) >> 8) & 1) ;
        {
            u64 *t = (u64 *)((mpeg_chain & 0xFFFFFFF) | 0x20000000);
            s32 i, n = mpeg_b[mpeg_x810].n;
            for (i = 0; i < n; i++) {
                u64 a0 = mpeg_b[mpeg_x810].src[i] & 0xFFFFFFF, a1 = mpeg_b[mpeg_x810].dst[i] & 0xFFFFFFF;
                s32 id = i == n - 1 ? 0 : 3;
                t[0] = (a0 << 32) | 0x30000030;
                t[2] = (a1 << 32) | ((u64)id << 28) | 0x30;
                t += 4;
            }
            __asm__ volatile("sync");
            V(0x1000D480) = mpeg_b[mpeg_x810].x0;
            V(0x1000D430) = mpeg_chain;
            V(0x1000D420) = 0;
            V(0x1000D400) = 0x105;
        }
        mpeg_b[mpeg_x810].pending = 1;
    }
    if (dt == 1 && (flag & 2)) mpeg_b[mpeg_x810].xC = 1; else mpeg_b[mpeg_x810].xC = 0;
    mpeg_b[mpeg_x810].x8 = intra;
    if (mpeg_x174 == 3) {
        mpeg_b[mpeg_x810].pic = (char *)(mpeg_x1C0->x0 + (mx * mpeg_x1C0->x10 + my) * 0x180);
    } else {
        Pic *q = mpeg_x174 == 2 ? mpeg_x1E0 : mpeg_x1D0;
        mpeg_b[mpeg_x810].pic = (char *)(q->x0 + (mx * q->x10 + my) * 0x180);
    }
    return 1;
}
#else
 void func_002BA818(Mp *, char *, s32); void func_002B3920(Mp *, s32, s32, s32, s32); void func_002B8168(Mp *);
s32 func_002B36D0(Mp *p, s32 adr, s32 dt, s32 flag, s32 inc) { s32 intra = flag & 1; s32 mx = adr % p->x12C; s32 my = adr / p->x12C; s32 px = mx << 4, py = my << 4;
if (intra) { while ((*(volatile u32 *)0x1000D400 >> 8) & 1) ; p->e[p->x810].x10 = 0; }
else { if ((u32)(inc - 1) >= 3) { func_002BA818(p, "Invalid modion type -- ignored(%d)", inc); p->x11C = 1; return 0; }
func_002B3920(p, px, py, flag, inc); while ((*(volatile u32 *)0x1000D400 >> 8) & 1) ; func_002B8168(p); p->e[p->x810].x10 = 1; }
if (dt == 1 && (flag & 2)) p->e[p->x810].xC = 1; else p->e[p->x810].xC = 0;
p->e[p->x810].x8 = intra;
if (p->x174 == 3) { p->e[p->x810].x0 = p->x1C0->x0 + (mx * p->x1C0->x10 + my) * 0x180; } else { Pic *q = p->x174 == 2 ? p->x1E0 : p->x1D0; p->e[p->x810].x0 = q->x0 + (mx * q->x10 + my) * 0x180; }
return 1; }
#endif
