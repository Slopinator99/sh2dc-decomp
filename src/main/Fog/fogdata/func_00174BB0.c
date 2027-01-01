/* CFLAGS: -O2,p --orig-mfc1 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s16 x0, z0, x1, z1; u16 id; } Lr; typedef struct { u8 p[8]; u16 n; } Lh; typedef struct { u8 p[0x18]; } Lt; typedef struct { f32 x, y, z, w; } V;
extern u16 D_005BA3F8; extern s32 D_01101BA4; extern Lt D_002D4840, D_002D4860, D_002D4880, D_002D4820; extern Lt *D_005BA414; extern V D_005BA340, D_005BA330; typedef struct { u8 p[8]; f32 z; } Cz; extern f32 D_01144FB0; extern u32 D_011377EC; extern Lh *D_005BA40C; extern Lr *D_005BA410; extern s8 D_005BA3F4; s32 DramaDemoNumber(void); void fogSetEnvironment(Lt *); void fogSetPartNum(s32);
static inline s32 ftoi(register f32 f) { register s32 r; asm { cvt.w.s f, f
 mfc1 r, f } return r; }
void fogSetAreaEnvironment(void) { s32 i, n; s16 x, z; Lr *r; D_005BA3F8 &= ~0x400; if ((D_01101BA4 >> 6) & 1) { switch (DramaDemoNumber()) { case 3: case 4: fogSetEnvironment(&D_002D4840); return; case 0x10: fogSetPartNum(0); return;
 case 0x4A: 
#if !defined(VERSION_2001) || defined(VERSION_PAL)
case 0x4B:
#endif
fogSetEnvironment(D_005BA414); D_005BA330.x = D_005BA340.x = 140000.0f; D_005BA330.y = D_005BA340.y = 0.0f; D_005BA330.z = D_005BA340.z = -101500.0f; return;
 case 0x4E: if (D_01144FB0 >= 780.0f && D_01144FB0 <= 1420.0f) fogSetPartNum(0x32); else fogSetPartNum(0x64); return; case 0x5A: fogSetEnvironment(&D_002D4860); return; case 0x5C: fogSetEnvironment(&D_002D4880); return; case 0x61: D_005BA3F8 |= 0x400; return; } }
 if ((D_011377EC >> 28) & 1) { switch (DramaDemoNumber()) { case 0x5A: fogSetEnvironment(&D_002D4860); break; } return; }
 if (D_005BA40C) { r = D_005BA410; if (D_005BA3F4 == 0x65) { x = ftoi((100000.0f + D_005BA330.x) / 50.0f); z = ftoi((D_005BA330.z - 100000.0f) / 50.0f); } else { x = ftoi(D_005BA330.x / 50.0f); z = ftoi(D_005BA330.z / 50.0f); }
 n = D_005BA40C->n; for (i = 0; i < n; i++, r++) { if (x >= r->x0 && x <= r->x1 && z >= r->z0 && z <= r->z1) { fogSetEnvironment(&D_005BA414[r->id]); return; } } fogSetEnvironment(D_005BA414); return; }
 fogSetEnvironment(&D_002D4820); }
