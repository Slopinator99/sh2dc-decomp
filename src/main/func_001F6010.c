/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 k[24]; } S60; typedef struct { u8 a; s16 b, c; } Sv; typedef struct {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
 s32 xA0, r4, r8, rC;
#endif
 u8 xB0, xB1; s16 xB2, xB4, xB6, xB8; u8 xBA, xBB; u8 q[0x10]; u8 xCC, xCD, xCE, xCF; S60 xD0; } Opt; extern Opt D_011C17A0;
extern S60 D_01180070; extern u8 D_01236268; extern s8 D_011C1770[], D_011C1788, D_011C1790, D_011C1798; extern u16 D_011C1E80[]; extern char D_003C6620[], D_003C6628[], D_003C6630[], D_003C6638[], D_003C6640[], D_003C6648[];
s32 func_001D1100(s32, u64); s32 func_001D1160(s32, u64); s32 func_00198A60(s32, f32, s32); void func_001FC1D0(void); void func_001D1380(void); void func_00237E80(void); s32 func_001FC230(s32); s32 func_001F0F30(void); s32 func_0029AF08(char *, char *, ...); u16 *func_001773F0(char *); void func_001C3D40(s32, u16 *); void func_001FF0F0(void); void func_001FF1C0(s32, s32, s32); void func_001C1890(s32, s32, s32, s32); void func_001BEEC0(u16 *, u16, s32, s32); void func_001C4370(void); void func_001C4390(void); void func_001F5DF0(s32, u16 *, s32, s32, s32); void func_001F5F00(s32, u16 *, s32, s32, s32); void func_001F5510(s32, s32 *, s32); void func_001F5930(void); void func_001F5880(void); void func_001F59E0(void); void func_001F5A90(void); void func_001F5B30(void); void func_001F5BE0(void); s32 func_001F56F0(void); void func_001F5C20(s32 *, s32 *, s32); void func_001F5C70(s32, s32 *);
#define G D_011C17A0
#define TRIG(m) func_001D1100(0, m)
#define T10 TRIG(0x10000000000000LL)
#define T20 TRIG(0x20000000000000LL)
#define L TRIG(0x2200200)
#define R TRIG(0x1100100)
#define SE(n) func_00198A60(n, 1.0f, 0);
#define B4 (TRIG(0x1000) || TRIG(0x2000) || TRIG(0x4000) || TRIG(0x8000))
#define O(a) D_011C17A0.xD0.k[(a) / 4]
#define K(a) D_01180070.k[(a) / 4]
#define COL(a, b) func_001C1890(a, a, b, 0xFF);
#define PR(n, x, y) func_001BEEC0(D_011C1E80, n, x, y);
#define MES(s) func_0029AF08(buf, s); func_001C3D40(0, func_001773F0(buf));
/* USA and Japan 2001: two of the options are in the left column, so the right one has 14 rows */
#define US(a, b) V2001S(a, a, b)
#define ROW(n, id, a) if (K(a) == O(a)) func_001F5DF0(n, D_011C1E80, id, US(0x154, 0x168), US(0x32 + 25 * n, 0x3E + 27 * n)); else func_001F5F00(n, D_011C1E80, id, US(0x154, 0x168), US(0x32 + 25 * n, 0x3E + 27 * n));
#define P func_001F56F0()
#define IN2(a) old = m = O(a); m ^= P;
#define IN1(a) old = m = O(a); if (m ^ P) m ^= P;
#define CNT for (i = 0, cnt = 0; i < 32; i++) if ((m >> i) & 1) cnt++;
#define FIN if (P && old == m) SE(0x2713) else if (P) SE(0x2712)
#define SAVEK D_01180070 = G.xD0; K(0x28) = K(0x24); func_001D1380();
void func_001F6010(void) { s32 i; s32 old; s32 m; s32 cnt; char buf[4]; if (G.xBA == 0) func_001FC1D0();
if (TRIG(4) && !TRIG(0x1000) && !TRIG(0x2000) && !TRIG(0x4000) && !TRIG(0x8000) && !T20 && !T10 && D_011C1788 == 0 && D_011C1790 == 0) { G.xBA = 1; G.xCD = 0; G.xBA = 1; SAVEK SE(0x2712) }
if (G.xCC != 0 && (L || R)) { G.xCD ^= 1; SE(0x2710) }
if (G.xCC != 0 && G.xCD == 1 && T10 && !T20) { G.xD0 = D_01180070; G.xCC = 0; G.xCD = 0; SE(0x2713) } else if (G.xCC != 0 && G.xCD == 0 && T10 && !T20) { G.xCC = 0; G.xCD = 0; G.xBA = 1; US(D_011C1790 = 0; D_011C1798 = 0;, ) SAVEK func_00237E80(); SE(0x2712) }
else if (B4 && G.xB8 == 0 && D_011C1788 == 0 && D_011C1790 == 0 && G.xCC == 0 && O(0) == K(0) && O(4) == K(4) && O(8) == K(8) && O(64) == K(64) && O(28) == K(28) && O(32) == K(32) && O(36) == K(36) && O(44) == K(44) && O(56) == K(56) && O(52) == K(52) && O(48) == K(48) && O(60) == K(60) && O(68) == K(68) && O(72) == K(72) && O(76) == K(76) && O(80) == K(80)) { G.xBA = 1; US(D_011C1790 = 0; D_011C1798 = 0;, ) SE(0x2712) } else if (B4 && G.xB8 == 0 && D_011C1788 == 0 && D_011C1790 == 0 && G.xCC == 0) G.xCC = 1; else if (G.xCC != 0 && T20) { G.xCC = 0; G.xCD = 0; SE(0x2713) }
if (G.xBA == 1) G.xB0 = func_001FC230(2); func_001FF0F0(); func_001FF1C0(0xE, US(0x17C, 0xC8), US(0x195, 0x187)); if (O(0x4C) == 0) { func_001FF1C0(0xC, US(0x15E, 0xAA), US(0x195, 0x187)); func_001FF1C0(0xD, US(0x15E, 0xAA), US(0x1AE, 0x1A2)); } else { func_001FF1C0(0xD, US(0x15E, 0xAA), US(0x195, 0x187)); func_001FF1C0(0xC, US(0x15E, 0xAA), US(0x1AE, 0x1A2)); }
COL(0x20, 0x20) PR(8, 0x14, 0x3C) PR(0x18, 0x14, 0x64) MES(D_003C6620) PR(9, 0x14, 0x82) MES(D_003C6628) PR(9, 0x14, 0xA0) MES(D_003C6630) PR(9, 0x14, 0xBE) MES(D_003C6638) PR(9, 0x14, 0xDC) MES(D_003C6640) PR(9, 0x14, 0xFA) MES(D_003C6648) PR(9, 0x14, 0x118) 
if (K(0x4C) == O(0x4C)) COL(0x20, 0x20) else COL(0x20, 0x10) US(func_001C4370(); PR(0x5D, 0x154, 0x190) PR(0x5C, 0x154, 0x1A9) func_001C4390();, PR(0x5D, 0x34, 0x182) PR(0x5C, 0x14, 0x19D)) if (K(0x50) == O(0x50)) COL(0x20, 0x20) else COL(0x20, 0x10) if (O(0x50) == 0) PR(0x46, US(0x17C, 0xC8), US(0x1A9, 0x19D)) else PR(0x47, US(0x17C, 0xC8), US(0x1A9, 0x19D))
COL(0x60, 0x60) if (D_011C1790 == 0 && D_011C1788 == 0) PR(8, 0x12, 0x3A) if (D_011C1790 == 1 && D_011C1788 == 0) PR(0x18, 0x12, 0x62) MES(D_003C6620) if (D_011C1790 == 2 && D_011C1788 == 0) PR(9, 0x12, 0x80) MES(D_003C6628) if (D_011C1790 == 3 && D_011C1788 == 0) PR(9, 0x12, 0x9E) MES(D_003C6630) if (D_011C1790 == 4 && D_011C1788 == 0) PR(9, 0x12, 0xBC) MES(D_003C6638) if (D_011C1790 == 5 && D_011C1788 == 0) PR(9, 0x12, 0xDA) MES(D_003C6640) if (D_011C1790 == 6 && D_011C1788 == 0) PR(9, 0x12, 0xF8) MES(D_003C6648) if (D_011C1790 == 7 && D_011C1788 == 0) PR(9, 0x12, 0x116) 
#if defined(VERSION_2001) && !defined(VERSION_PAL)
if (D_011C1790 == 8 && D_011C1788 == 0) { if (K(0x4C) == O(0x4C)) COL(0x60, 0x60) else COL(0x60, 0x30) PR(0x5D, 0x32, 0x180) PR(0x5C, 0x12, 0x19B) }
if (D_011C1790 == 9 && D_011C1788 == 0) { if (K(0x50) == O(0x50)) COL(0x60, 0x60) else COL(0x60, 0x30) if (O(0x50) == 0) PR(0x46, 0xC6, 0x19B) else PR(0x47, 0xC6, 0x19B) }
#endif
func_001C4370(); ROW(0, 0xA, 0) ROW(1, 0xB, 4) ROW(2, 0xC, 8) ROW(3, 0x14, 0x40) 
#if defined(VERSION_2001) && !defined(VERSION_PAL)
if (G.xCC == 0) { if (D_01236268 == 0) { ROW(4, 0x13, 0x1C) ROW(5, 0x12, 0x20) } else { ROW(4, 0x64, 0x1C) ROW(5, 0x65, 0x20) } ROW(6, 0xD, 0x24) ROW(7, 0x10, 0x2C) } ROW(8, 0x11, 0x38)
#else
if (D_01236268 == 0) { ROW(4, 0x13, 0x1C) if (G.xCC == 0) { ROW(5, 0x12, 0x20) } } else { ROW(4, 0x64, 0x1C) if (G.xCC == 0) { ROW(5, 0x65, 0x20) } } if (G.xCC == 0) { ROW(6, 0xD, 0x24) ROW(7, 0x10, 0x2C) ROW(8, 0x11, 0x38) }
#endif
 ROW(9, 0x15, 0x34) ROW(10, 0xF, 0x30) ROW(11, 0xE, 0x3C) ROW(12, 0x16, 0x44) ROW(13, 0x58, 0x48)
#if !defined(VERSION_2001) || defined(VERSION_PAL)
if (K(0x4C) == O(0x4C)) COL(0x60, 0x60) else COL(0x60, 0x30) if (D_011C1798 == 0xE && D_011C1788 != 0) PR(0x5D, 0x152, 0x18E) if (D_011C1798 == 0xE && D_011C1788 != 0) PR(0x5C, 0x152, 0x1A7) if (K(0x50) == O(0x50)) COL(0x60, 0x60) else COL(0x60, 0x30)
if (D_011C1798 == 0xF && D_011C1788 != 0) { PR(0x5C, 0x152, 0x1A7) func_001C4390(); if (O(0x50) == 0) PR(0x46, 0x17A, 0x1A7) else PR(0x47, 0x17A, 0x1A7) }
#endif
func_001C4390();
for (m = 0; m < US(16, 14); m++) { cnt = US(0x15E, 0x172); for (i = 0; i < 20; i++) { if (m == 0 && (O(0) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 1 && (O(4) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 2 && (O(8) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 3 && (O(64) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 4 && (O(28) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 5 && (O(32) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 6 && (O(36) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 7 && (O(44) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 8 && (O(56) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 9 && (O(52) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 10 && (O(48) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 11 && (O(60) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 12 && (O(68) & (1 << i))) func_001F5510(i, &cnt, m); if (m == 13 && (O(72) & (1 << i))) func_001F5510(i, &cnt, m); D_011C1770[i] = m; } }
if (D_011C1788 == 0 && B4) { if (D_011C1790 != 0) SE(0x2712) switch (D_011C1790) { case 1: G.xD0 = D_01180070; break; case 2: JPS(func_001F5930, func_001F5880)(); break; case 3: JPS(func_001F5880, func_001F5930)(); break; case 4: func_001F59E0(); break; case 5: func_001F5A90(); break; case 6: func_001F5B30(); break; case 7: func_001F5BE0(); break; case 8: O(0x4C) ^= 1; break; case 9: O(0x50) ^= 1; break; } }
if (D_011C1788 != 0) switch (D_011C1798) { case 0: IN1(0) CNT if (cnt > 5) SE(0x2713) else { func_001F5C20(&m, &O(4), 1); if (m) O(0) = m; FIN } break;
case 1: IN1(4) CNT if (cnt > 5) SE(0x2713) else { func_001F5C20(&m, &O(0), 1); if (m) O(4) = m; FIN } break;
case 2: IN2(8) CNT if (cnt > 5) SE(0x2713) else { O(8) = m; FIN } break;
case 3: IN1(0x40) if (m & 0xFF003) SE(0x2713) else { func_001F5C70(3, &m); if (m) O(0x40) = m; FIN } break;
case 4: IN1(28) if (m & 0xF00C) SE(0x2713) else { CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(4, &m); if (m) O(28) = m; FIN } } break;
case 5: IN1(32) if (m & 0xF00C) SE(0x2713) else { CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(5, &m); if (m) O(32) = m; FIN } } break;
case 6: IN1(36) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(6, &m); if (m) O(36) = m; FIN } break;
case 7: IN2(44) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(7, &m); O(44) = m; FIN } break;
case 8: IN2(56) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(8, &m); O(56) = m; FIN } break;
case 9: IN1(52) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(9, &m); if (m) O(52) = m; FIN } break;
case 10: IN2(48) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(10, &m); O(48) = m; FIN } break;
case 11: IN1(60) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(11, &m); if (m) O(60) = m; FIN } break;
case 12: IN2(68) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(12, &m); O(68) = m; FIN } break;
case 13: IN2(72) CNT if (cnt > 5) SE(0x2713) else { func_001F5C70(13, &m); O(72) = m; FIN } break;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
case 14: if (D_011C1788 != 0 && B4) { O(76) ^= 1; SE(0x2712) } break;
case 15: if (D_011C1788 != 0 && B4) { O(80) ^= 1; SE(0x2712) } break;
#endif
}
if (func_001F0F30() && G.xCC == 0) { if (func_001D1160(0, 0x8800800)) { if (D_011C1788 == 0) D_011C1790++; else D_011C1798++; SE(0x2710) } if (func_001D1160(0, 0x4400400)) { if (D_011C1788 == 0) D_011C1790--; else D_011C1798--; SE(0x2710) } if (func_001D1160(0, 0x1100100) || func_001D1160(0, 0x2200200)) { D_011C1788 ^= 1; SE(0x2710) }
if (D_011C1798 > US(15, 13)) D_011C1798 = 0; if (D_011C1798 < 0) D_011C1798 = US(15, 13); if (D_011C1790 > US(7, 9)) D_011C1790 = 0; if (D_011C1790 < 0) D_011C1790 = US(7, 9); } }
