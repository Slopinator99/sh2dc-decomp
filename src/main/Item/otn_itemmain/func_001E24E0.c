/* CFLAGS: -O2,p */
/* itemDrawNames: a name of ours, the original name is not known */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 x, y, z, w; } V4; typedef struct { V4 v[4]; } Q4;
typedef struct { u8 x70, x71, x72, x73; s16 x74, x76, x78, x7A; f32 x7C; s16 x80, x82; u8 x84, x85, x86, x87; u8 p2[8]; Q4 cur; Q4 h[7]; s16 xC90, xC92, xC94; f32 xC98; s32 xC9C; u8 p3[0xCB8 - 0xCA0]; f32 xCB8, xCBC; u8 xCC0; f32 xCC4[V2001(10, 8)]; s16 xCEC, xCEE, xCF0; u8 p5[0xD00 - 0xCF2]; u8 xD00, xD01; s16 xD02; u8 xD04, xD05, xD06, xD07; f32 xD08; u8 xD0C, xD0D, xD0E; s16 xD10; s32 xD14; f32 xD18; s32 xD1C; } It;
typedef struct { u8 b0, b1, b2, b3; f32 x4, x8, xC, x10; } E;
extern It D_01180A70; extern E D_011803B0[]; extern u8 D_01137C86, D_01137C87, D_01137C89, D_01236266; extern u16 D_01137C6C[]; extern u32 D_011377FC, layer_adr, D_01137878; extern u16 D_01137C96, D_011C1E80[], D_011D1E80[];
s32 shPadGetTrigger(s32, u64); s32 kind_no(s32); s32 itemIsUsable(u32); void fontPrintDec(s32, s32, s32, s32, s32); void stock_line(s32, s32); void kage_font(u16 *, u16, s32, s32); void fontPrintStrNum(u16 *, u16, s32, s32); void fontSetColorDirect(s32, s32, s32, s32); void fontCrushOn(void); void fontCrushOff(void); void fontAllCenterOn(void); void fontAllCenterOff(void); void fontAllCenter2On(void); void fontAllCenter2Off(void); s32 MemoCommandCheck(void);
#define G D_01180A70
u32 fptoui(f32);
#define U(x) fptoui(x)
#define TRIG(m) shPadGetTrigger(0, m)
#define TK (TRIG(0x10000000000000LL) || TRIG(0x20000000000000LL))
#define KF(n, x, y) kage_font(D_011C1E80, n, x, y);
#define PR(n, x, y) fontPrintStrNum(D_011C1E80, n, x, y);
#define K3(n) case n
#define COLF(f) fontSetColorDirect(U(f), U(f), U(f), 0xFF);
#define COLI { u8 c = i; fontSetColorDirect(c, c, c, 0xFF); }
#define CLR { G.x71 = 1; G.x86 = 1; G.xCC0 = 0; G.xCF0 = 0; G.xCEE = 0; G.xCEC = 0; }
#define NXT if (TRIG(0x10000000000000LL) && G.x86 == 0) G.xCC0++;
#define NN(e) s32 n = D_01137C6C[e];
#define N n
static inline f32 MUL(f32 a, f32 b) { return a * b; }
static inline void coli(u8 c) { fontSetColorDirect(c, c, c, 0xFF); }
static inline s32 isnew(void) { return (D_01137C96 >> 8) != (D_01137C96 & 0xFF); }
void itemDrawNames(void) { f32 f; s32 i; V2001S(s32 y, s32 y, s32 k); f64 d = 1.0 - G.xD08; f = 128.0 * d * d; COLF(f)
fontCrushOn(); if (G.xC92 || G.xCC0 == 8) { if (G.x71 == 1 || G.x71 == 6 || G.x71 == 9 || G.x71 == 8 || G.x71 == 11 || G.x71 == 12 || G.x71 == 13) {
if (G.xC92 && !G.xCC0) KF((G.xC92 - 1) * 2 + 0x14, 0x14, 0x145)
if (!G.xCC0) { if (G.xC92 == V2001(0x12, 0xF) && ((layer_adr >> 16) & 1)) KF(V2001(0xD5, 0xBF), 0x2D, 0x168) else if (G.xC92 == V2001(0x12, 0xF) && ((D_011377FC >> 17) & 1)) KF(V2001(0xD6, 0xC0), 0x2D, 0x168) else KF((G.xC92 - 1) * 2 + 0x15, 0x2D, 0x168) }
else if (G.xCC0 == 1) { KF(0x10, 0x2D, 0x168) if (TK) CLR } else if (G.xCC0 == 2) { KF(0x11, 0x2D, 0x168) if (TK) CLR } else if (G.xCC0 == 3) { KF(0x12, 0x2D, 0x168) if (TK) CLR }
else if (G.xCC0 == 4) G.xCC0++; else if (G.xCC0 == 5) { if (G.xC92 == V2001(0x17, 0x14)) { KF(V2001(0xCC, 0xB6), 0x2D, 0x154) NXT } else if (G.xC92 == V2001(0x1E, 0x1B)) { KF(V2001(0xC6, 0xB0), 0x2D, 0x154) NXT } else G.xCC0++; }
else if (G.xCC0 == 6) { switch (G.xC92) { case V2001(24, 21): KF(V2001(0xBF, 0xA9), 0x2D, 0x154) break; case V2001(31, 28): KF(V2001(0xC8, 0xB2), 0x2D, 0x154) break; case V2001(43, 40): KF(V2001(0xCB, 0xB5), 0x2D, 0x154) break; case V2001(77, 74): KF(V2001(0xCE, 0xB8), 0x2D, 0x154) break; case V2001(29, 26): KF(V2001(0xC4, 0xAE), 0x2D, 0x154) break; case V2001(23, 20): KF(V2001(0xCD, 0xB7), 0x2D, 0x154) break; case V2001(30, 27): if (V2001((D_01137878 >> 11) & 1, (D_01137878 >> 22) & 1)) KF(V2001(0xC7, 0xB1), 0x2D, 0x154) else KF(V2001(0xC5, 0xAF), 0x2D, 0x154) break; case V2001(21, 18): KF(V2001(0xD1, 0xBB), 0x2D, 0x154) break; case V2001(55, 52): KF(V2001(0xBE, 0xA8), 0x2D, 0x154) break;
#ifndef VERSION_2001
 case 79: KF(0xF6, 0x2D, 0x154) break; case 80: KF(0xF7, 0x2D, 0x154) break; case 81: KF(0xF8, 0x2D, 0x154) break;
#endif
 default: G.x71 = 1; G.xCC0 = 0; break; } if (TK) { if (G.x86 == 0) { G.x71 = 1; G.xCC0 = 0; G.x86 = 1; } } }
else if (G.xCC0 == 7) { switch (G.xC92) { case V2001(32, 29): KF(V2001(0xC9, 0xB3), 0x2D, 0x154) break; case V2001(28, 25): KF(V2001(0xC0, 0xAA), 0x2D, 0x154) break; case V2001(41, 38): KF(V2001(0xCA, 0xB4), 0x2D, 0x154) break; case V2001(50, 47): KF(V2001(0xC1, 0xAB), 0x2D, 0x154) break; case V2001(51, 48): if (G.x72 == 2) KF(V2001(0xF4, 0xDE), 0x2D, 0x154) else KF(V2001(0xC2, 0xAC), 0x2D, 0x154) break; case V2001(52, 49): if (G.x72 == 2) KF(V2001(0xF5, 0xDF), 0x2D, 0x154) else KF(V2001(0xC3, 0xAD), 0x2D, 0x154) break;  } if (G.x71 == 1) G.xCC0 = 0; }
else if (G.xCC0 == 8) { if (G.xC92 != 0) G.xD02 = G.xC92; if (G.xC92 == G.xD02 || G.xC92 == 0) { switch (V2001(G.xD1C, G.xD02)) { case 1: PR(V2001(0xD7, 0xC1), 0x2D, 0x168) break; case 2: PR(V2001(0xD8, 0xC2), 0x2D, 0x168) break; case 3: PR(V2001(0xD9, 0xC3), 0x2D, 0x168) break; case 4: PR(V2001(0xDA, 0xC4), 0x2D, 0x168) break; case 5: PR(V2001(0xDB, 0xC5), 0x2D, 0x168) break; case 6: PR(V2001(0xDC, 0xC6), 0x2D, 0x168) break; case 7: PR(V2001(0xDD, 0xC7), 0x2D, 0x168) break; case 8: PR(V2001(0xDE, 0xC8), 0x2D, 0x168) break; case 9: PR(V2001(0xDF, 0xC9), 0x2D, 0x168) break; case V2001(12, 10): PR(V2001(0xE0, 0xCA), 0x2D, 0x168) break; case V2001(13, 11): PR(V2001(0xE1, 0xCB), 0x2D, 0x168) break; case V2001(14, 12): PR(V2001(0xE2, 0xCC), 0x2D, 0x168) break; case V2001(15, 13): PR(V2001(0xE3, 0xCD), 0x2D, 0x168) break; case V2001(16, 14): PR(V2001(0xE4, 0xCE), 0x2D, 0x168) break; case V2001(18, 15): PR(V2001(0xE5, 0xCF), 0x2D, 0x168) break; case V2001(19, 16): PR(V2001(0xE6, 0xD0), 0x2D, 0x168) break; case V2001(20, 17): PR(V2001(0xE7, 0xD1), 0x2D, 0x168) break; case V2001(21, 18): PR(V2001(0xE8, 0xD2), 0x2D, 0x168) break; case V2001(22, 19): PR(V2001(0xE9, 0xD3), 0x2D, 0x168) break; case V2001(24, 21): PR(V2001(0xEA, 0xD4), 0x2D, 0x168) break; case V2001(25, 22): PR(V2001(0xF3, 0xDD), 0x2D, 0x168) break; case V2001(33, 30): PR(V2001(0xEB, 0xD5), 0x2D, 0x168) break; case V2001(43, 40): PR(V2001(0xEC, 0xD6), 0x2D, 0x168) break; case V2001(66, 63): PR(V2001(0xED, 0xD7), 0x2D, 0x168) break; case V2001(67, 64): PR(V2001(0xEE, 0xD8), 0x2D, 0x168) break; case V2001(68, 65): PR(V2001(0xEF, 0xD9), 0x2D, 0x168) break; case V2001(74, 71): PR(V2001(0xF0, 0xDA), 0x2D, 0x168) break; case V2001(76, 73): PR(V2001(0xF1, 0xDB), 0x2D, 0x168) break; case V2001(77, 74): PR(V2001(0xF2, 0xDC), 0x2D, 0x168) break;
#ifndef VERSION_2001
 case 78: PR(0xFB, 0x2D, 0x168) break;
#endif
  } } if (TK || TRIG(0x8800800) || TRIG(0x4400400) || G.xD04 == 1 || G.xD07 == 1 || G.x87) G.xCC0 = 0; }
else G.xCC0 = 0; } }
if (G.xCC0 == 9) { kage_font(D_011D1E80, 2, 0x2D, 0x154); if (G.x71 != 4) G.xCC0 = 0; } else if (D_01137C89 && (G.x71 == 5 || G.x71 == 7)) { KF((D_01137C89 - 1) * 2 + 0x14, 0x14, 0x145) KF((D_01137C89 - 1) * 2 + 0x15, 0x2D, 0x168) }
fontCrushOff(); V2001S(fontAllCenterOn();, fontAllCenterOn();, ) i = (u8)U(f) / 4; COLI if (!MemoCommandCheck()) PR(0xB, V2001S(0x100, 0x100, 0xE7), 0x1AC) COLF(f) PR(9, V2001S(0x60, 0x60, 0x40), 0x1AC) PR(0xA, V2001S(0x1A0, 0x1A0, 0x190), 0x1AC)
if ((D_01137C96 >> 8) != (D_01137C96 & 0xFF)) { f32 g = G.xD18; if (g < 1.0f) { { f32 h = (f32)U(f); g = h * g; } COLF(g) } else { { f32 h = (f32)U(f); g = h * (2.0f - g); } COLF(g) } }
if (MemoCommandCheck()) PR(0xB, V2001S(0x100, 0x100, 0xE7), 0x1AC) COLF(f) PR(0xC, V2001S(0x60, 0x60, 0x45), 0x32) PR(0xD, V2001S(0x100, 0x100, 0xCD), 0x32) PR(0xE, V2001S(0x1A0, 0x1A0, 0x170), 0x32) V2001S(fontAllCenterOff();, fontAllCenterOff();, ) if (G.x71 == 6 || G.x71 == 7) COLF(f) else COLI
if (G.x71 != 7 && G.x71 != 5) V2001S(i, i, k) = itemIsUsable(G.xC92); else V2001S(i, i, k) = itemIsUsable(D_01137C89);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
if (D_01236266 == 3 || D_01236266 == 5) fontCrushOn();
switch (D_01236266) { case 2: case 3: case 4: if (G.xD00) y = -0x12; else y = -0xA; if (G.xD00) fontCrushOn(); break; case 5: y = -0xA; if (G.xD00) fontCrushOn(); break; default: y = 0; break; }
#endif
if (G.xD00) { switch (V2001S(i, i, k)) { case 1: PR(19, V2001S(y +, y +, ) 0x168, 0x5F) PR(0, V2001S(y +, y +, ) 0x168, 0x78) break; case 2: PR(19, V2001S(y +, y +, ) 0x168, 0x5F) PR(0, V2001S(y +, y +, ) 0x168, 0x78) break; case 3: PR(19, V2001S(y +, y +, ) 0x168, 0x5F) if (D_01137C89 != G.xC92 && G.x71 != 7 && G.x71 != 5) PR(7, V2001S(y +, y +, ) 0x168, 0x78) else PR(8, V2001S(y +, y +, ) 0x168, 0x78) break; case 4: PR(19, V2001S(y +, y +, ) 0x168, 0x50) if (D_01137C89 != G.xC92 && G.x71 != 7 && G.x71 != 5) PR(7, V2001S(y +, y +, ) 0x168, 0x69) else PR(8, V2001S(y +, y +, ) 0x168, 0x69) PR(1, V2001S(y +, y +, ) 0x168, 0x82) break; case 5: PR(19, V2001S(y +, y +, ) 0x168, 0x5F) PR(1, V2001S(y +, y +, ) 0x168, 0x78) break; case 6: if (G.x85 == 0) { PR(19, 0x15E, 0x5F) PR(3, 0x15E, 0x78) } else { PR(3, 0x15E, 0x50) PR(4, 0x168, 0x69) PR(5, 0x168, 0x82) } break; case 7: if (G.x84 == 0) { PR(19, 0x15E, 0x50) PR(3, 0x15E, 0x69) PR(2, 0x15E, 0x82) } else if (G.x84 == 2) { PR(3, 0x15E, 0x50) PR(4, 0x168, 0x69) PR(5, 0x168, 0x82) } else PR(2, 0x15E, 0x5A) break; case 8: PR(19, V2001S(y +, y +, ) 0x168, 0x50) PR(0, V2001S(y +, y +, ) 0x168, 0x69) PR(6, V2001S(y +, y +, ) 0x168, 0x82) break; case 9: PR(19, V2001S(y +, y +, ) 0x168, 0x50) PR(0, V2001S(y +, y +, ) 0x168, 0x69) PR(6, V2001S(y +, y +, ) 0x168, 0x82) break; case 10: PR(19, V2001S(y +, y +, ) 0x168, 0x50) PR(0, V2001S(y +, y +, ) 0x168, 0x69) PR(6, V2001S(y +, y +, ) 0x168, 0x82) break; case 11: PR(19, V2001S(y +, y +, ) 0x168, 0x50) PR(0, V2001S(y +, y +, ) 0x168, 0x69) PR(6, V2001S(y +, y +, ) 0x168, 0x82) break; case 12: PR(19, V2001S(y +, y +, ) 0x168, 0x5F) PR(0, V2001S(y +, y +, ) 0x168, 0x78) break; case 0: break; } } else { switch (V2001S(i, i, k)) { case 1: PR(0, 0x168, 0x5F) PR(15, 0x168, 0x78) break; case 2: PR(0, 0x168, 0x69) break; case 3: if (D_01137C89 != G.xC92 && G.x71 != 7 && G.x71 != 5) PR(7, 0x168, 0x69) else PR(8, 0x168, 0x69) break; case 4: if (D_01137C89 != G.xC92 && G.x71 != 7 && G.x71 != 5) PR(7, 0x168, 0x5F) else PR(8, 0x168, 0x5F) PR(1, 0x168, 0x78) break; case 5: PR(1, 0x168, 0x69) break; case 6: if (G.x85 == 0) PR(3, 0x15E, 0x69) else { PR(3, 0x15E, 0x50) PR(4, 0x168, 0x69) PR(5, 0x168, 0x82) } break; case 7: if (G.x84 == 0) { PR(3, 0x15E, 0x5F) PR(2, 0x15E, 0x78) } else if (G.x84 == 2) { PR(3, 0x15E, 0x50) PR(4, 0x168, 0x69) PR(5, 0x168, 0x82) } else PR(2, 0x15E, 0x5A) break; case 8: PR(0, 0x168, 0x5F) PR(6, 0x168, 0x78) break; case 9: PR(0, 0x168, 0x5F) PR(6, 0x168, 0x78) break; case 10: PR(0, 0x168, 0x50) PR(15, 0x168, 0x69) PR(6, 0x168, 0x82) break; case 11: PR(0, 0x168, 0x5F) PR(6, 0x168, 0x78) break; case 12: PR(0, 0x168, 0x69) break; case 0: break; } }
V2001S(fontCrushOff();, fontCrushOff();, ) COLF(f) if (G.xC92 != 0 && (itemIsUsable(G.xC92) == 2 || itemIsUsable(G.xC92) == 4 || itemIsUsable(G.xC92) == 5) && D_011803B0[kind_no(G.xC92)].b2 != 1 && G.x87 == 0) { NN(G.xC92) if (N < 10) { fontPrintDec(N, 0xEC, 0x121, 3, 0); stock_line(0x1F, 0); } else if (N < 100) { fontPrintDec(N, 0xF3, 0x121, 3, 0); stock_line(0x2D, 0); } else { fontPrintDec(N, 0xFA, 0x121, 3, 0); stock_line(0x3B, 0); } }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
if (G.x87 == 0) { if (G.xC92 == V2001(0x12, 0xF)) { if (D_01137C86) PR(4, 0x108, 0x122) else PR(5, 0x105, 0x122) stock_line(0x32, 0); } else if (G.xC92 == V2001(0x13, 0x10)) { if (D_01137C87) PR(4, 0x108, 0x122) else PR(5, 0x105, 0x122) stock_line(0x32, 0); } }
#else
if (G.x87 == 0) { fontAllCenter2On(); if (G.xC92 == V2001(0x12, 0xF)) { if (D_01137C86) PR(4, 0x130, 0x122) else PR(5, 0x130, 0x122) } else if (G.xC92 == V2001(0x13, 0x10)) { if (D_01137C87) PR(4, 0x130, 0x122) else PR(5, 0x130, 0x122) } fontAllCenter2Off(); }
#endif
if (G.x71 != 12 && D_011803B0[kind_no(D_01137C89)].b2 != 1) { switch (D_01137C89) { case 4: case 6: case 8: V2001(case 10:, ) { NN(D_01137C89) if (N < 10) { fontPrintDec(N, 0x106, 0xA0, 3, 0); stock_line(0x1F, 1); } else { fontPrintDec(N, 0x10D, 0xA0, 3, 0); stock_line(0x2D, 1); } } break; } } }
