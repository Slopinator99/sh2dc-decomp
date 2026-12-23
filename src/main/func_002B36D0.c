/* CC: ee-gcc -O2 -G0 --cc01 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
/* */


typedef struct { s32 x0; s32 pad[3]; s32 x10; } Pic; typedef struct { s32 x0, x4, x8, xC, x10; s32 pad[0x4B]; } Ent;
typedef struct { u8 p0[0x11C]; s32 x11C; u8 p1[0xC]; s32 x12C; u8 p2[0x44]; s32 x174; u8 p3[0x48]; Pic *x1C0; u8 p4[0xC]; Pic *x1D0; u8 p5[0xC]; Pic *x1E0; u8 p6[0x4D4]; Ent e[1]; u8 p7[0x18]; s32 x810; } Mp;
extern char D_003CBBB8[]; void func_002BA818(Mp *, char *, s32); void func_002B3920(Mp *, s32, s32, s32, s32); void func_002B8168(Mp *);
s32 func_002B36D0(Mp *p, s32 adr, s32 dt, s32 flag, s32 inc) { s32 intra = flag & 1; s32 mx = adr % p->x12C; s32 my = adr / p->x12C; s32 px = mx << 4, py = my << 4;
if (intra) { while ((*(volatile u32 *)0x1000D400 >> 8) & 1) ; p->e[p->x810].x10 = 0; }
else { if ((u32)(inc - 1) >= 3) { func_002BA818(p, D_003CBBB8, inc); p->x11C = 1; return 0; }
func_002B3920(p, px, py, flag, inc); while ((*(volatile u32 *)0x1000D400 >> 8) & 1) ; func_002B8168(p); p->e[p->x810].x10 = 1; }
if (dt == 1 && (flag & 2)) p->e[p->x810].xC = 1; else p->e[p->x810].xC = 0;
p->e[p->x810].x8 = intra;
if (p->x174 == 3) { p->e[p->x810].x0 = p->x1C0->x0 + (mx * p->x1C0->x10 + my) * 0x180; } else { Pic *q = p->x174 == 2 ? p->x1E0 : p->x1D0; p->e[p->x810].x0 = q->x0 + (mx * q->x10 + my) * 0x180; }
return 1; }
