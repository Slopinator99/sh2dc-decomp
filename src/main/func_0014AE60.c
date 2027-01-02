/* CFLAGS: -O1,p */
/* enemySetNoEntryColumns: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
typedef struct { u8 p[0x24]; s32 x24; } W; extern W *stage; extern u32 D_0058B2DC; extern s32 D_0058B334; s32 enemyAddNoEntryColumn(f32, f32, f32, f32); s32 RoomNameJms(void); s32 clPermitColumnExpansion(void); void enemySetNoEntryColumns(void) { u32 f; f = 0; switch (stage->x24) { case 3: 
#ifndef VERSION_2001
{ f32 fd = 92500.0f; f32 fa = -20500.0f; f32 fb = 86000.0f; f32 fc = -15000.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#endif
 { V2001(f32 fa = -20000.0f; f32 fc = -4000.0f; f32 fd = 57000.0f; f32 fb = 40000.0f, f32 fd = 57000.0f; f32 fa = -20000.0f; f32 fb = 40000.0f; f32 fc = -4000.0f); enemyAddNoEntryColumn(fa, fb, fc, fd); } { V2001(f32 fa = -100000.0f; f32 fb = 60000.0f; f32 fd = 100000.0f; f32 fc = -80000.0f, f32 fa = -100000.0f; f32 fc = -80000.0f; f32 fd = 100000.0f; f32 fb = 60000.0f); enemyAddNoEntryColumn(fa, fb, fc, fd); } break; 
#if !defined(VERSION_2001) || defined(VERSION_PAL)
case 0x10: 
#ifndef VERSION_2001
switch (RoomNameJms()) { case 0xC8: enemyAddNoEntryColumn(-63500.0f, 103300.0f, -61500.0f, 104700.0f); break; case 0xCC: enemyAddNoEntryColumn(58000.0f, -59800.0f, 58800.0f, -56000.0f); break; } 
#endif
f |= 2; break; 
#endif
default: switch (RoomNameJms()) { case 0x30: case 0x65: case 0xB8: case 0xBB: f |= 1; break; case 0x17: case 0x18: case 0x1A: case 0x39: case 0x3A: case 0x4B: case 0x4C: case 0x51: V2001(case 0x68:, ) f |= 2; break;
#ifndef VERSION_2001
 case 0x27: f |= 4; break;
#endif
 case 0x15: enemyAddNoEntryColumn(-103400.0f, 8700.0f, -102200.0f, 10800.0f); break; 
#ifndef VERSION_2001
case 0x1F: 
#ifdef VERSION_SAIGO
{ f32 a = 55500.0f; f32 c = 57200.0f; f32 d = 12000.0f; enemyAddNoEntryColumn(a, 8000.0f, c, d); }
#else
{ f32 fa = 55500.0f; f32 fd = 12000.0f; f32 fb = 8000.0f; f32 fc = 57200.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#endif
 break; 
#endif
case 0x7: 
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
{ f32 a = 82000.0f; enemyAddNoEntryColumn(a, -71300.0f, 85000.0f, -68000.0f); }
#else
{ f32 fc = 85000.0f; f32 fa = 82000.0f; f32 fb = -71300.0f; f32 fd = -68000.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#endif
 break; case 0x83: 
#ifndef VERSION_2001
enemyAddNoEntryColumn(56400.0f, -101000.0f, 57400.0f, -99000.0f);
#elif defined(VERSION_PAL)
enemyAddNoEntryColumn(56400.0f, -101000.0f, 57400.0f, -99000.0f);
#else
{ f32 a = 56400.0f; f32 c = 57400.0f; enemyAddNoEntryColumn(a, -101000.0f, c, -99000.0f); }
#endif
#ifndef VERSION_2001
 { f32 fc = 63600.0f; f32 fa = 62600.0f; f32 fb = -101000.0f; f32 fd = -99000.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#elif defined(VERSION_PAL)
 { f32 b = -101000.0f; enemyAddNoEntryColumn(62600.0f, b, 63600.0f, -99000.0f); }
#else
 { f32 fc = 63600.0f; f32 fa = 62600.0f; f32 fb = -101000.0f; f32 fd = -99000.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#endif
 break; case 0x84: 
#ifndef VERSION_2001
enemyAddNoEntryColumn(60000.0f, 99000.0f, 65000.0f, 100400.0f);
#elif defined(VERSION_PAL)
{ f32 a = 60000.0f; f32 d = 100400.0f; enemyAddNoEntryColumn(a, 99000.0f, 65000.0f, d); }
#else
enemyAddNoEntryColumn(60000.0f, 99000.0f, 65000.0f, 100400.0f);
#endif
 break; case 0x92: enemyAddNoEntryColumn(-20800.0f, 18400.0f, -19200.0f, 22800.0f); break; case 0x99: 
#ifndef VERSION_2001
enemyAddNoEntryColumn(-64000.0f, 20800.0f, -63200.0f, 23500.0f);
#elif defined(VERSION_PAL)
{ f32 b = 20800.0f; enemyAddNoEntryColumn(-64000.0f, b, -63200.0f, 23500.0f); }
#else
enemyAddNoEntryColumn(-64000.0f, 20800.0f, -63200.0f, 23500.0f);
#endif
 enemyAddNoEntryColumn(-60750.0f, 20750.0f, -59250.0f, 25600.0f); break; case 0xA0: case 0xB2: 
#ifndef VERSION_2001
enemyAddNoEntryColumn(60000.0f, -19400.0f, 60750.0f, -16800.0f);
#elif defined(VERSION_PAL)
enemyAddNoEntryColumn(60000.0f, -19400.0f, 60750.0f, -16800.0f);
#else
{ f32 b = -19400.0f; enemyAddNoEntryColumn(60000.0f, b, 60750.0f, -16800.0f); }
#endif
#ifdef VERSION_2001
 { f32 b = -19400.0f; enemyAddNoEntryColumn(61200.0f, b, 62000.0f, -16800.0f); }
#else
 enemyAddNoEntryColumn(61200.0f, -19400.0f, 62000.0f, -16800.0f);
#endif
 break; case 0xA3: case 0xB5: 
#ifndef VERSION_2001
{ f32 fb = 20000.0f; f32 fa = 16000.0f; f32 fc = 16800.0f; f32 fd = 22600.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#elif defined(VERSION_PAL)
{ f32 a = 16000.0f; enemyAddNoEntryColumn(a, 20000.0f, 16800.0f, 22600.0f); }
#else
{ f32 c = 16800.0f; enemyAddNoEntryColumn(16000.0f, 20000.0f, c, 22600.0f); }
#endif
 break; case 0xA8: 
#ifdef VERSION_2001
{ f32 a = -20800.0f; enemyAddNoEntryColumn(a, -60000.0f, -19200.0f, -55600.0f); }
#else
{ f32 fd = -55600.0f; f32 fa = -20800.0f; f32 fb = -60000.0f; f32 fc = -19200.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#endif
#ifdef VERSION_2001
 { f32 a = -16000.0f; enemyAddNoEntryColumn(a, -59200.0f, -14700.0f, -58000.0f); }
#else
 
#ifdef VERSION_SAIGO
{ f32 c = -14700.0f; enemyAddNoEntryColumn(-16000.0f, -59200.0f, c, -58000.0f); }
#else
{ f32 fa = -16000.0f; f32 fc = -14700.0f; f32 fb = -59200.0f; f32 fd = -58000.0f; enemyAddNoEntryColumn(fa, fb, fc, fd); }
#endif

#endif
 break; } break; } if (f & 1) { D_0058B2DC |= 2; } else { D_0058B2DC &= ~2; D_0058B334 = 0; } if (V2001((f & 2) || (clPermitColumnExpansion() == 0), f & 2)) { D_0058B2DC |= 4; } else { D_0058B2DC &= ~4; } 
#ifndef VERSION_2001
if (f & 4) { D_0058B2DC |= 0x10; } else { D_0058B2DC &= ~0x10; }
#endif
 }
