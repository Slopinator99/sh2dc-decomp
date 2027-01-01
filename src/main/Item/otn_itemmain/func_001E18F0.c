/* CFLAGS: -O2,p --tu-context */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { void *x0; s32 x4, x8; s16 xC, xE, x10, x12, x14, x16, x18, x1A; s32 x1C, x20, x24, x28; u8 x2C, x2D, x2E, x2F, x30, x31, x32, x33, x34, p35[11]; s16 x40, x42; } PD;
typedef struct { f32 x, y, z, w; } V4;
extern PD D_01180310; extern s32 D_01180308; extern u8 D_01180A72, D_01236255; typedef struct { s16 x0; u8 p[0x2C]; u8 x2E; } EX; extern EX D_01180C92; extern u32 D_011377B8; extern s32 D_01137868; extern void *D_011444C0; extern s32 D_0036B818; extern V4 D_01180A90[4]; extern u64 *D_0064D810;
s32 fsSync(s32, s32); void PictureLoadImage(void *, s32, s32, s32); void shQzero(void *, s32);  void PictureDraw(PD *); s32 func_00201360(s32); s32 func_00201370(s32); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseGiftag(void); void spkCloseOpenDGiftag(u64, u64);
typedef union { u64 d; f64 f; } PkU;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define i D_01180308
#define pic D_01180310
#define P(n) D_01180A90[n]
#define RGB { s32 c_ = D_0036B818 * (3 - i) + 0x1E; PK(((u64)c_ << 16) | ((u64)c_ | ((u64)c_ << 8)) | 0x20000000) }
#define VT(x, y) PK((u64)func_00201360((s32)(x)) | ((u64)func_00201370((s32)(y)) << 16) | ((u64)func_00201360(-0xA) << 32) | 0xFF00000000000000LL)
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void examine2_main(void) {  switch (D_01180A72) { case 0: if (fsSync(1, -1) >= 0) D_01180A72++; if (D_01180C92.x0 == V2001(0x20, 0x1D) || D_01180C92.x0 == V2001(0x1C, 0x19) || D_01180C92.x0 == V2001(0x29, 0x26) || D_01180C92.x0 == V2001(0x32, 0x2F) || D_01180C92.x0 == V2001(0x33, 0x30) || D_01180C92.x0 == V2001(0x34, 0x31)) D_01180C92.x2E = 7; if (D_01180C92.x0 == V2001(0x1C, 0x19) && !((D_011377B8 >> 13) & 1)) D_01180C92.x2E = 0; if (D_01180C92.x0 == V2001(0x32, 0x2F) && D_01236255 != 3) D_01180C92.x2E = 0; if (D_01180C92.x0 == V2001(0x1A, 0x17)) V2001(D_01137868 |= 0x4000000, (&D_011377B8)[41] |= 0x20); break;
case 1: case 2: PictureLoadImage(D_011444C0, 6, -1, -1); shQzero(&pic, 0x44); pic.x0 = D_011444C0; pic.x4 = -1; pic.x8 = -1; pic.x42 |= 1; pic.x2F = 0x80; pic.x30 = 0; pic.x31 = 1; pic.x32 = 0; pic.x33 = 1; pic.x34 = 0x80; pic.x42 |= 0x20; pic.xC = (s32)(P(0).x) << 4; pic.xE = (s32)(P(0).y) << 4; pic.x10 = (s32)(P(2).x) << 4; pic.x12 = (s32)(P(2).y) << 4; pic.x42 |= 2; pic.x2C = 0x80; pic.x2D = 0x80; pic.x2E = 0x80; pic.x42 |= 0x10; pic.x40 = 7; PictureDraw(&pic); break; }
for (i = 0; i < 4; i++) { spkOpenDGiftag(0x1000000000008000LL, 0xE, 0xFFFF0001, 0); PK(0x30000) PK(0x47) spkCloseOpenDGiftag(0x7400000000008000LL, 0x4444410); PK(2) RGB
VT(P(0).x - i, P(0).y - i)
VT(P(1).x - i, P(1).y + i)
VT(P(2).x + i, P(2).y + i)
VT(P(3).x + i, P(3).y - i)
VT(P(0).x - i, P(0).y - i)
spkCloseGiftag();
spkOpenDGiftag(0x1000000000008000LL, 0xE, 0xFFFF0001, 0); PK(0x30000) PK(0x47) spkCloseOpenDGiftag(0x7400000000008000LL, 0x4444410); PK(2) RGB
VT(P(0).x + i, P(0).y + i)
VT(P(1).x + i, P(1).y - i)
VT(P(2).x - i, P(2).y - i)
VT(P(3).x - i, P(3).y + i)
VT(P(0).x + i, P(0).y + i)
spkCloseGiftag();
} }
