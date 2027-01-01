/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 x0, x4, x8; } Rm; extern SubCharacter *D_003FF780; extern Rm D_00367010[]; extern u32 D_011377B0[]; s32 func_001B8E60(s32, f32, f32);
#define bit(n) ((D_011377B0[(n) >> 5] >> ((n) & 31)) & 1)
#define X jms->pos.x
#define Y jms->pos.y
#define Z jms->pos.z
/* the last double user before this function in the original file; dropped after compiling (mwcc_post.py) */
#ifndef VERSION_KR
static f64 tu_context(f64 a, f64 b) { return a + b; }
#endif
s32 func_001D2360(void) { SubCharacter *jms = D_003FF780; s32 room = func_001B8E60(0, jms->pos.x, jms->pos.z); s32 work = D_00367010[room].x0; switch (room) {
case 0xE: if (bit(381)) work = 1; else if (!bit(379)) work = 3; else work = 1; break;
case 0xF: if (Y > -750.0 || (X < -60000.0f && Y > -1000.0f)) work = 4; else if (Y > -2350.0 || (X < -60000.0f && Y > -2600.0f)) work = 5; else work = 6; break;
case 0x10: if (Y > -900.0 || (Z > -19300.0f && Y > -1150.0f)) work = 4; else if (Y > -2700.0 || (Z > -19300.0f && Y > -3450.0f)) work = 5; else work = 6; break;
case 0x11: if (Y > -900.0 || (Z > -59300.0f && Y > -1150.0f)) work = 4; else if (Y > -2700.0 || (Z > -59300.0f && Y > -3450.0f)) work = 5; else work = 6; break;
case 0x20: if (Z < -19200.0f && Y > -1050.0f) work = 7; else work = 8; break;
case 0x92: if (Y > -1400.0f) work = 0x15; else work = 0x16; break;
case 0x21: if (Y < -855.0f || (Z > -99431.0f && Y < -854.0f)) work = 8; else work = 7; break;
case 0x29: if (Y > -950.0f || (Z > -100000.0f && Y > -1200.0f)) work = 0xC; else work = 0xD; break;
case 0x2A: if (bit(17)) work = 0xC; if (bit(18) || bit(19)) work = 0xD; break;
case 0x46: if (bit(17)) work = 0xE; if (bit(18) || bit(19)) work = 0xF; break;
case 0x91: V2001(, case 0xAB:) if (Y < -920.0f || (Z < -20020.0f && Y < -874.0f)) work = 0x1D; else work = 0x1C; break;
#ifndef VERSION_2001
case 0xAB: if (Y < -920.0f || (Z < -20020.0f && Y < -874.0f)) work = 0x21; else work = 0x20; break;
#endif
case 0x47: if (Y >= -1000.0f || (Z > -219978.0f && Y > -1001.0f)) work = 0xE; else work = 0xF; break;
case 0x48: if (Y < 645.0f) { if (Y > -1000.0f || (Y < -1001.0f && Z > -99992.0f && Y >= -1000.0f)) work = 0xC; else work = 0xF; } break;
case 0xB8: if (bit(479) == 1) work = 0x18; else work = 0x1A; break;
case 8: if (X >= 40298.0f && X <= 79561.0f && Z >= -60828.848f && Z <= -59016.0f) work = 2; else work = 3; break; }
if (bit(25) && bit(26)) { if (work >= 4 && work <= 6) work += 5; else if (work >= 7 && work <= 8) work += 2; } if (bit(31) && work >= 0x14 && work <= 0x1B) work += 8; if (work == 0x11) work = 0x10; return work; }
