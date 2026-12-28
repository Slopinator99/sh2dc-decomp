/* CFLAGS: -O1,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef struct { u8 p[0x24]; s32 x24; } W; extern W *D_011377A0; extern u32 D_0058B2DC; extern s32 D_0058B334; s32 func_0014AE00(f32, f32, f32, f32); s32 func_001B8E10(void); s32 func_0013D2B0(void); void func_0014AE60(void) { u32 f; f = 0; switch (D_011377A0->x24) { case 3: 
#ifndef VERSION_2001
{ f32 fd = 92500.0f; f32 fa = -20500.0f; f32 fb = 86000.0f; f32 fc = -15000.0f; func_0014AE00(fa, fb, fc, fd); }
#endif
 { V2001(f32 fa = -20000.0f; f32 fc = -4000.0f; f32 fd = 57000.0f; f32 fb = 40000.0f, f32 fd = 57000.0f; f32 fa = -20000.0f; f32 fb = 40000.0f; f32 fc = -4000.0f); func_0014AE00(fa, fb, fc, fd); } { V2001(f32 fa = -100000.0f; f32 fb = 60000.0f; f32 fd = 100000.0f; f32 fc = -80000.0f, f32 fa = -100000.0f; f32 fc = -80000.0f; f32 fd = 100000.0f; f32 fb = 60000.0f); func_0014AE00(fa, fb, fc, fd); } break; 
#if !defined(VERSION_2001) || defined(VERSION_PAL)
case 0x10: 
#ifndef VERSION_2001
switch (func_001B8E10()) { case 0xC8: func_0014AE00(-63500.0f, 103300.0f, -61500.0f, 104700.0f); break; case 0xCC: func_0014AE00(58000.0f, -59800.0f, 58800.0f, -56000.0f); break; } 
#endif
f |= 2; break; 
#endif
default: switch (func_001B8E10()) { case 0x30: case 0x65: case 0xB8: case 0xBB: f |= 1; break; case 0x17: case 0x18: case 0x1A: case 0x39: case 0x3A: case 0x4B: case 0x4C: case 0x51: V2001(case 0x68:, ) f |= 2; break;
#ifndef VERSION_2001
 case 0x27: f |= 4; break;
#endif
 case 0x15: func_0014AE00(-103400.0f, 8700.0f, -102200.0f, 10800.0f); break; 
#ifndef VERSION_2001
case 0x1F: 
#ifdef VERSION_SAIGO
{ f32 a = 55500.0f; f32 c = 57200.0f; f32 d = 12000.0f; func_0014AE00(a, 8000.0f, c, d); }
#else
{ f32 fa = 55500.0f; f32 fd = 12000.0f; f32 fb = 8000.0f; f32 fc = 57200.0f; func_0014AE00(fa, fb, fc, fd); }
#endif
 break; 
#endif
case 0x7: 
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
{ f32 a = 82000.0f; func_0014AE00(a, -71300.0f, 85000.0f, -68000.0f); }
#else
{ f32 fc = 85000.0f; f32 fa = 82000.0f; f32 fb = -71300.0f; f32 fd = -68000.0f; func_0014AE00(fa, fb, fc, fd); }
#endif
 break; case 0x83: 
#ifndef VERSION_2001
func_0014AE00(56400.0f, -101000.0f, 57400.0f, -99000.0f);
#elif defined(VERSION_PAL)
func_0014AE00(56400.0f, -101000.0f, 57400.0f, -99000.0f);
#else
{ f32 a = 56400.0f; f32 c = 57400.0f; func_0014AE00(a, -101000.0f, c, -99000.0f); }
#endif
#ifndef VERSION_2001
 { f32 fc = 63600.0f; f32 fa = 62600.0f; f32 fb = -101000.0f; f32 fd = -99000.0f; func_0014AE00(fa, fb, fc, fd); }
#elif defined(VERSION_PAL)
 { f32 b = -101000.0f; func_0014AE00(62600.0f, b, 63600.0f, -99000.0f); }
#else
 { f32 fc = 63600.0f; f32 fa = 62600.0f; f32 fb = -101000.0f; f32 fd = -99000.0f; func_0014AE00(fa, fb, fc, fd); }
#endif
 break; case 0x84: 
#ifndef VERSION_2001
func_0014AE00(60000.0f, 99000.0f, 65000.0f, 100400.0f);
#elif defined(VERSION_PAL)
{ f32 a = 60000.0f; f32 d = 100400.0f; func_0014AE00(a, 99000.0f, 65000.0f, d); }
#else
func_0014AE00(60000.0f, 99000.0f, 65000.0f, 100400.0f);
#endif
 break; case 0x92: func_0014AE00(-20800.0f, 18400.0f, -19200.0f, 22800.0f); break; case 0x99: 
#ifndef VERSION_2001
func_0014AE00(-64000.0f, 20800.0f, -63200.0f, 23500.0f);
#elif defined(VERSION_PAL)
{ f32 b = 20800.0f; func_0014AE00(-64000.0f, b, -63200.0f, 23500.0f); }
#else
func_0014AE00(-64000.0f, 20800.0f, -63200.0f, 23500.0f);
#endif
 func_0014AE00(-60750.0f, 20750.0f, -59250.0f, 25600.0f); break; case 0xA0: case 0xB2: 
#ifndef VERSION_2001
func_0014AE00(60000.0f, -19400.0f, 60750.0f, -16800.0f);
#elif defined(VERSION_PAL)
func_0014AE00(60000.0f, -19400.0f, 60750.0f, -16800.0f);
#else
{ f32 b = -19400.0f; func_0014AE00(60000.0f, b, 60750.0f, -16800.0f); }
#endif
#ifdef VERSION_2001
 { f32 b = -19400.0f; func_0014AE00(61200.0f, b, 62000.0f, -16800.0f); }
#else
 func_0014AE00(61200.0f, -19400.0f, 62000.0f, -16800.0f);
#endif
 break; case 0xA3: case 0xB5: 
#ifndef VERSION_2001
{ f32 fb = 20000.0f; f32 fa = 16000.0f; f32 fc = 16800.0f; f32 fd = 22600.0f; func_0014AE00(fa, fb, fc, fd); }
#elif defined(VERSION_PAL)
{ f32 a = 16000.0f; func_0014AE00(a, 20000.0f, 16800.0f, 22600.0f); }
#else
{ f32 c = 16800.0f; func_0014AE00(16000.0f, 20000.0f, c, 22600.0f); }
#endif
 break; case 0xA8: 
#ifdef VERSION_2001
{ f32 a = -20800.0f; func_0014AE00(a, -60000.0f, -19200.0f, -55600.0f); }
#else
{ f32 fd = -55600.0f; f32 fa = -20800.0f; f32 fb = -60000.0f; f32 fc = -19200.0f; func_0014AE00(fa, fb, fc, fd); }
#endif
#ifdef VERSION_2001
 { f32 a = -16000.0f; func_0014AE00(a, -59200.0f, -14700.0f, -58000.0f); }
#else
 
#ifdef VERSION_SAIGO
{ f32 c = -14700.0f; func_0014AE00(-16000.0f, -59200.0f, c, -58000.0f); }
#else
{ f32 fa = -16000.0f; f32 fc = -14700.0f; f32 fb = -59200.0f; f32 fd = -58000.0f; func_0014AE00(fa, fb, fc, fd); }
#endif

#endif
 break; } break; } if (f & 1) { D_0058B2DC |= 2; } else { D_0058B2DC &= ~2; D_0058B334 = 0; } if (V2001((f & 2) || (func_0013D2B0() == 0), f & 2)) { D_0058B2DC |= 4; } else { D_0058B2DC &= ~4; } 
#ifndef VERSION_2001
if (f & 4) { D_0058B2DC |= 0x10; } else { D_0058B2DC &= ~0x10; }
#endif
 }
