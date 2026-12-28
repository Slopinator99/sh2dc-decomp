/* CC: ee-gcc -O2 -G0 --as296 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 x0, x4, src[4], dst[4]; u8 p[0x12C - 0x28]; s32 n; s32 q[3]; s32 x13C; } B;
struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };
typedef struct { s32 x0; s32 x4; s32 x8; u8 _0[0x64]; s32 x70; u8 _1[0x4]; s64 x78; s32 x80; u8 _2[0x4]; s64 x88; s32 x90; s32 x94; s32 x98; s32 x9C; s32 xA0; s32 xA4; s32 xA8; s32 xAC; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; s32 xD8; s32 xDC; s32 xE0; s32 xE4; s32 xE8; u8 _3[0x4]; s64 xF0; s32 xF8; u8 _4[0x1C]; s32 x118; s32 x11C; s32 x120; s32 x124; s32 x128; s32 x12C; s32 x130; s32 x134; s32 x138; s32 x13C; s32 x140; u8 _5[0xC]; s32 x150; s32 x154; s32 x158; s32 x15C; s32 x160; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _6[0x18]; s32 x1A4; s32 x1A8; u8 _7[0x4]; s32 x1B0; s32 x1B4; u8 _8[0x3D8]; B b[2]; s32 x810; s32 x814; s32 x818; u8 _9[0x4]; s32 x820; u8 _10[0x4]; s64 x828; s64 x830; s32 x838; s32 x83C; s32 x840; s32 x844; s32 x848; s32 x84C; s32 x850; s32 x854; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { func_002BA038(MPEG_H); n = 0; } }

typedef struct { volatile s32 x0; s32 x4, x8; u32 xC; s32 x10; } Cp; typedef struct { s32 x0; s32 x4; s64 x8, x10; } Cb; s32 func_002B8448(s32, Cp *); extern char D_003CBE80[]; void func_002B1B28(void);
#define MPEG_CTX C
#define MPEG_HANDLE struct Q *
#include "mpeg_2001.h"
#ifdef VERSION_2001
/* 2001 */
s32 func_002A8D30(s32, s32 (*)(s32), s32);
void func_002B85C0(u32 a, s32 n)
{
    Cb b;
    s32 h;
    int size;
    mpeg_in_parts = n / 0x3FF + 1;
    size = 0xFFC0;
    mpeg_in_left = n;
    mpeg_in_addr = (a + 0xFFC00) & 0xFFFFFFF;
    mpeg_dma_err = 0;
    mpeg_in_no = 0;
    while (VS(0x10002010) < 0) ;
    h = func_002A8D30(3, func_002B8448, 0);
    V(0x1000E010) = 8;
    func_002A9C28(3);
    V(0x1000B010) = a & 0xFFFFFFF;
    V(0x1000B020) = size;
    V(0x1000B000) = 0x100;
    V(0x10002000) = 0x700003FF;
    b.x0 = 4;
    func_002B9FE8(mpeg_cur, &b);
    while (mpeg_in_no < mpeg_in_parts) ;
    if (mpeg_dma_err) func_002BA850(D_003CBE80);
    while (VS(0x10002010) < 0) ;
    func_002A9BC0(3);
    func_002A8D50(3, h);
}
#else
void func_002B85C0(MPEG_P_ u32 a, s32 n) { Cb b; Cp p; s32 h, e; volatile u32 *r0, *r1, *r2; u32 w0, w1, w2; p.x10 = n / 0x3FF + 1; p.xC = (a + 0xFFC00) & 0xFFFFFFF; p.x8 = n; p.x4 = 0; p.x0 = 0; while (VS(0x10002010) < 0) ; h = func_002A8D40(3, func_002B8448, 0, &p); V(0x1000E010) = 8; func_002A9C28(3); V2001(func_002B1AE0();, ) r0 = (volatile u32 *)0x1000B010; w0 = a & 0xFFFFFFF; *r0 = w0; r1 = (volatile u32 *)0x1000B020; r2 = (volatile u32 *)0x1000B000; w1 = 0xFFC0; *r1 = w1; w2 = 0x100; *r2 = w2; V2001(func_002B1B28();, ) V(0x10002000) = 0x700003FF; b.x0 = 4; func_002B9FE8(MPEG_H, &b); while (p.x0 < p.x10) ; if (p.x4) func_002BA850(MPEG_A_ D_003CBE80); while (VS(0x10002010) < 0) ; func_002A9BC0(3); func_002A8D50(3, h); }
#endif
