/* CFLAGS: -O2,p --tu-context */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
extern s16 D_01180A76, D_01180A78; extern f32 D_01180A7C; extern u8 D_01236266, D_01180D00; extern u64 *D_0064D810; s32 func_001E0DA0(f32, f32, f32, f32); void spkOpenDGiftag(u64, s32, u32, s32); void spkCloseOpenDGiftag(u64, u32); void spkCloseGiftag(void); s32 func_00201370(s32); s32 func_00201360(s32);
typedef union { u64 d; s32 w[2]; } Un;
#define PUT(x) { u64 v; PKf(v = (x)); }
#define XYZ(x, y) ((s64)func_00201360(y) | ((s64)func_00201370(x) << 16) | ((s64)func_00201360(-10) << 32) | 0xFF00000000000000L)
static inline void PKf(u64 v) { Un *p; p = (Un *)D_0064D810; D_0064D810 = (u64 *)(p + 1); p->d = v; }
static inline void PKg(u64 x) { u64 v = x; Un *p; p = (Un *)D_0064D810; D_0064D810 = (u64 *)(p + 1); p->d = v; }
static inline void PKh(u64 x) { Un *p; u64 v = x; p = (Un *)D_0064D810; D_0064D810 = (u64 *)(p + 1); p->d = v; }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void look_command(s32 a) { s32 i; D_01180A7C = func_001E0DA0(2.0f, 0.2f, 1000.0f * D_01180A7C, 1000.0f * D_01180A76); D_01180A7C /= 1000.0f;
 for (i = 0; i < 6; i++) { spkOpenDGiftag(0x1000000000008000L, 0xE, 0xFFFF0002, 0); PUT(0x30000); PUT(0x47); spkCloseOpenDGiftag(0x6400000000008000L, 0x444410); PUT(6);
 PUT(((s64)(D_01180A78 / 2 * (6 - i)) << 8) | ((s64)(D_01180A78 / 4 * (6 - i)) << 16) | 0x20000000);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
 if (D_01236266 == 3 || D_01236266 == 5 || (D_01236266 == 2 && D_01180D00) || (D_01236266 == 4 && D_01180D00)) {
 PUT(XYZ(i + (26.0f * D_01180A7C + a - 5.0f), 90.0f + i * i / 10)); PUT(XYZ(1.0f + (i + (26.0f * D_01180A7C + a - 5.0f)), 230.0f - i * i / 10)); PUT(XYZ(26.0f * D_01180A7C + a - 5.0f - i, 90.0f + i * i / 10)); PUT(XYZ(26.0f * D_01180A7C + a - 5.0f - i - 1.0f, 230.0f - i * i / 10)); } else
#endif
 {
 PUT(XYZ(i + (26.0f * D_01180A7C + a), 90.0f + i * i / 10)); PUT(XYZ(1.0f + (i + (26.0f * D_01180A7C + a)), 230.0f - i * i / 10)); PUT(XYZ(26.0f * D_01180A7C + a - i, 90.0f + i * i / 10)); PUT(XYZ(26.0f * D_01180A7C + a - i - 1.0f, 230.0f - i * i / 10)); }
 spkCloseGiftag(); } }
