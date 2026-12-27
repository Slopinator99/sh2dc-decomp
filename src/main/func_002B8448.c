/* CC: ee-gcc -O2 -G0 --as296 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 x0, x4, src[4], dst[4]; u8 p[0x12C - 0x28]; s32 n; s32 q[3]; s32 x13C; } B;
struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };
typedef struct { u8 _0[0x80]; s32 x80; u8 _1[0x4]; u64 x88; u8 _2[0x20]; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; u8 _3[0x44]; s32 x11C; u8 _4[0xC]; s32 x12C; s32 x130; u8 _5[0x1C]; s32 x150; u8 _6[0x10]; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _7[0x24]; s32 x1B0; u8 _8[0x3DC]; B b[2]; s32 x810; s32 x814; s32 x818; u8 _9[0xC]; s64 x828; s64 x830; s32 x838; s32 x83C; u8 _10[0x18]; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(c->x858); n = 0; } }
typedef struct { volatile s32 x0; s32 x4; volatile s32 x8; volatile u32 xC; volatile s32 x10; } Cp;
#ifdef VERSION_2001
/* 2001 */
#define MPEG_HANDLE struct Q *
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 func_002B8448(s32 ch)
{
    V(0x1000E010) = 8;
    mpeg_in_no++;
    if (V(0x1000B020) || (V(0x1000B000) & 0x100)) {
        mpeg_dma_err = 1;
        return 0;
    }
    if (mpeg_in_no < mpeg_in_parts - 1) {
        V(0x1000B010) = mpeg_in_addr;
        V(0x1000B020) = 0xFFC0;
        V(0x1000B000) = 0x100;
        V(0x10002000) = 0x700003FF;
        mpeg_in_addr = (mpeg_in_addr + 0xFFC00) & 0xFFFFFFF;
    } else if (mpeg_in_no == mpeg_in_parts - 1) {
        mpeg_in_left -= mpeg_in_no * 0x3FF;
        V(0x1000B010) = mpeg_in_addr;
        V(0x1000B020) = mpeg_in_left << 6;
        V(0x1000B000) = 0x100;
        V(0x10002000) = mpeg_in_left | 0x70000000;
    }
    __asm__ volatile("sync\n\tei");
    return 0;
}
#else
s32 func_002B8448(s32 ch, Cp *p) { V(0x1000E010) = 8; p->x0++; if (V(0x1000B020) || (V(0x1000B000) & 0x100)) { p->x4 = 1; return 0; } { s32 t = p->x10 - 1; if (p->x0 < t) { V2001(func_002B1AE0();, ) V(0x1000B010) = p->xC; V(0x1000B020) = 0xFFC0; V(0x1000B000) = 0x100; V2001(func_002B1B28();, ) V(0x10002000) = 0x700003FF; p->xC = (p->xC + 0xFFC00) & 0xFFFFFFF; } else if (p->x0 == t) { p->x8 -= p->x0 * 0x3FF; V2001(func_002B1AE0();, ) V(0x1000B010) = p->xC; V(0x1000B020) = p->x8 << 6; V(0x1000B000) = 0x100; V2001(func_002B1B28();, ) V(0x10002000) = p->x8 | 0x70000000; } } __asm__ volatile("sync\n\tei"); return 0; }
#endif
