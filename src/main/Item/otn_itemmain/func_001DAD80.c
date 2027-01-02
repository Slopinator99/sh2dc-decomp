/* CFLAGS: -O2,p --tu-context */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
static f64 tu_context(f64 a, f64 b) { return a + b; }
typedef struct { f32 x, y, z, w; } V4; typedef struct { V4 v[4]; } Q4;
typedef struct { u8 x70, x71, x72, x73; s16 x74, x76, x78, x7A; f32 x7C; s16 x80, x82; u8 x84, x85, x86, x87; u8 p2[8]; Q4 cur; Q4 h[7]; s16 xC90, xC92, xC94; f32 xC98; u8 p3[0xCB8 - 0xC9C]; f32 xCB8, xCBC; u8 xCC0; f32 xCC4[V2001(10, 8)]; s16 xCEC, xCEE, xCF0; u8 p5[0xD00 - 0xCF2]; u8 xD00, xD01, xD02, xD03, xD04, xD05, xD06, xD07; u8 p6[4]; u8 xD0C, xD0D, xD0E; u8 p7[9]; f32 xD18; } It;
typedef struct { u8 b0, b1, b2, b3; f32 x4, x8, xC, x10; } E;
extern It D_01180A70; extern E D_011803B0[]; extern u8 D_01137C89, D_0123626C, D_012361E5; extern u32 D_011377E4; extern s32 D_01101B88;
s32 shPadGetPress(s32, u64); void item_fade_in(void); void item_examine_fade_out(void); void item_turn(void); void item_position(f32 *, f32 *, u8, f32 *); void itemDrawLargeChar(s32, s32, s32, s32, s32, f32); void itemDrawSmallChar(s32, s32, s32, s32, s32, f32); void look_hp(void); void set_position(s32); void sprite(void); void itemDrawNames(void); f32 shGetDT(void); void cur_step(void); void look_combine(void); void del_check(void); void look_command(s32); void item_allay(void); void look_zanzo(V4 *, V4 *, V4 *, V4 *); void lookline(Q4 *); void look_blackscr(s32); void item_fade_out(void);
#define G D_01180A70
#if defined(VERSION_2001) && defined(VERSION_PAL)
s32 fptosi(f32);
#define FTOI(x) fptosi(x)
#else
#define FTOI(x) (s32)(x)
#endif
#if defined(VERSION_2001) && defined(VERSION_PAL)
s32 fptosi(f32);
#define FTOI(x) fptosi(x)
#else
#define FTOI(x) (s32)(x)
#endif
#define EE D_011803B0[i]
#define HELD(m) shPadGetPress(0, m)
#define STK(m, c, fld) if (HELD(m) c) { if (G.fld <= 1) G.fld++; } else G.fld = 0;
#define C2(n, f) n, 0, -0x860, 0x80, 1, f
#define L(a, b) look_zanzo(&G.h[i].v[a], &G.h[i].v[b], &G.h[i + 1].v[a], &G.h[i + 1].v[b]);
void itemmainmain(void) { s32 fog; s32 i; item_fade_in(); if (G.xD0C == 2) item_examine_fade_out(); STK(0x40, > 0xC0, xD06) STK(0x40, < 0x40, xD05) STK(0x80, > 0xC0, xD04) STK(0x80, < 0x40, xD07) G.xD00 = D_011377E4 & 1; item_turn();
for (i = 0; i < G.xC94; i++) if (EE.b1) item_position(&EE.x4, &EE.x8, (u8)(s32)EE.b1, &EE.xC); if (G.x87) G.xC98 = 0.0f; else G.xC98 += 0.02f;
for (i = 0; i < G.xC94; i++) if (EE.b1) { f32 z = -EE.x8; fog = FTOI((z - 300.0f) / V2001S(5.5f, 5.5f, 5.5)); if (fog < 0) fog = 0; 
#ifndef VERSION_2001
if (D_0123626C == 1) itemDrawLargeChar(EE.b0, (s32)(2.5f * EE.x4), 0, fog, 5, EE.x10 * (0.3f + z / 1666.0f)); else 
#endif
itemDrawSmallChar(EE.b0, FTOI(V2001S(2.5f, 2.5f, 2.5) * EE.x4), 0, fog, 5, EE.x10 * (0.3f + z / 1666.0f));
if (EE.b2 == 0) { if (EE.b1 == 5 && EE.x10 < 1.0f) EE.x10 += 0.1f; else if (EE.b1 != 5 && EE.x10 > 0.8f) EE.x10 -= 0.1f; if (EE.b1 == 5 && EE.x10 > 1.0f) EE.x10 = 1.0f; if (EE.x10 < 0.8f) EE.x10 = 0.8f; } else EE.x10 -= 0.15f;
if (EE.x10 < 0.0f) EE.x10 = 0.0f; if (EE.b1 == 5) G.xC92 = EE.b0; if (EE.b2) { EE.x10 -= 0.15f; if (EE.x10 < 0.0f) { if (G.xC92 == EE.b0) G.xC92 = 0; EE.x10 = 0.0f; EE.b0 = 0; EE.b2 = 0; } } }
switch (D_01137C89) { case 4: G.xCC4[0] += 0.4f; break; case V2001(13, 11): G.xCC4[1] += 0.4f; break; case 6: G.xCC4[2] += 0.4f; break; case 8: G.xCC4[3] += 0.4f; break; case V2001(12, 10): G.xCC4[4] += 0.4f; break; case V2001(14, 12): G.xCC4[5] += 0.4f; break; case V2001(15, 13): G.xCC4[6] += 0.4f; break; case V2001(16, 14): G.xCC4[7] += 0.4f; break;
#ifndef VERSION_2001
 case 10: G.xCC4[8] += 0.4f; break;
#endif

#ifndef VERSION_2001
 case 17: G.xCC4[9] += 0.4f; break;
#endif
 }
for (i = 0; i < V2001(10, 8); i++) { G.xCC4[i] -= 0.2f; if (G.xCC4[i] > 0.9f) G.xCC4[i] = 0.9f; if (G.xCC4[i] < 0.0f) G.xCC4[i] = 0.0f; }
V2001S(if (G.xCC4[0]), if (G.xCC4[0]), ) itemDrawSmallChar(C2(4, G.xCC4[0])); V2001S(if (G.xCC4[1]), if (G.xCC4[1]), ) itemDrawSmallChar(C2(V2001(13, 11), G.xCC4[1])); V2001S(if (G.xCC4[2]), if (G.xCC4[2]), ) itemDrawSmallChar(C2(6, G.xCC4[2])); V2001S(if (G.xCC4[3]), if (G.xCC4[3]), ) itemDrawSmallChar(C2(8, G.xCC4[3])); V2001S(if (G.xCC4[4]), if (G.xCC4[4]), ) itemDrawSmallChar(C2(V2001(12, 10), G.xCC4[4])); V2001S(if (G.xCC4[5]), if (G.xCC4[5]), ) itemDrawSmallChar(C2(V2001(14, 12), G.xCC4[5])); V2001S(if (G.xCC4[6]), if (G.xCC4[6]), ) itemDrawSmallChar(C2(V2001(15, 13), G.xCC4[6])); V2001S(if (G.xCC4[7]), if (G.xCC4[7]), ) itemDrawSmallChar(C2(V2001(16, 14), G.xCC4[7])); 
#ifndef VERSION_2001
if (G.xCC4[8]) itemDrawLargeChar(C2(10, G.xCC4[8])); if (G.xCC4[9]) itemDrawLargeChar(C2(17, G.xCC4[9])); 
#endif
look_hp(); if (G.xD0C == 0) set_position(G.x71); if (G.cur.v[0].x == G.h[1].v[0].x && G.cur.v[0].y == G.h[1].v[0].y) G.x86 = 0; else G.x86 = 1; if (G.xCBC >= 2.0f) G.xCBC = 0.0f; if (G.x86) G.xCBC = 0.0f; G.xCBC += 0.04f; sprite(); if (D_01101B88 == 6) itemDrawNames();
if (D_012361E5) G.xD18 = 1.0f; else { G.xD18 += 1.5f * shGetDT(); if (G.xD18 > 1.7f) G.xD18 = 0.3f; } if (G.xD0C == 0) cur_step(); look_combine(); del_check(); if ((G.x78 == 0 && G.x71 == 1) || (G.x78 == 0 && G.x71 == 12)) G.x76 = G.x85 = G.x84 = 0; look_command(G.x80);
if (G.x71 == 6 || G.x71 == 7) G.x78 += 6; else G.x78 -= 6; if (G.x78 > 0x28) G.x78 = 0x28; if (G.x78 < 0) G.x78 = 0; if (G.x84 == 1) G.x78 = 0; if (FTOI(G.xCB8)) item_allay(); if (G.x71 == 1) G.xCB8 += 4.0f; else G.xCB8 -= 4.0f; if (G.xCB8 > 32.0f) G.xCB8 = 32.0f; if (G.xCB8 < 0.0f) G.xCB8 = 0.0f;
for (i = 6; i > 0; i--) G.h[i] = G.h[i - 1]; G.h[0] = G.cur; for (i = 0; i < 6; i++) {  { f32 v_ = FTOI(20.0f * (1.0f - (f32)i / 7.0f)); G.h[i].v[0].w = v_; G.h[i].v[3].w = v_; G.h[i].v[2].w = v_; G.h[i].v[1].w = v_; } L(0, 1) L(1, 2) L(2, 3) L(3, 0) }
if (G.x71 != 12 && G.x71 != 13) lookline(&G.cur); look_blackscr(1); item_fade_out(); }
