/* CFLAGS: -O2,p */
/* RODATA: 0x3C5F70 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u8 p[0x3C]; void (*x3C)(void); } Mp; typedef struct { u8 p[0x20]; f32 pos[4]; } Pl; extern Mp *D_011377A0; extern u32 D_011377B0[]; extern Pl *D_003FF780;
extern s32 D_01101B80, D_01101B84; extern u32 D_01101B88; extern s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_01101BA4, D_01101BA8;
extern char D_003C5CD0[]; extern char D_003C5CF0[]; extern char D_003C5D10[]; extern char D_003C5D40[]; extern char D_003C5D60[]; extern char D_003C5D80[]; extern char D_003C5DB0[]; extern char D_003C5DE0[]; extern char D_003C5E00[]; extern char D_003C5E20[]; extern char D_003C5E40[]; extern char D_003C5E60[]; extern char D_003C5E80[]; extern char D_003C5EA0[]; extern char D_003C5EC0[]; extern char D_003C5EE0[]; extern char D_003C5F00[]; extern char D_003C5F20[]; extern char D_003C5F40[]; 
void func_0027E610(void); void func_001B41F0(void); void func_00290120(void); void func_001EDAB0(void); void func_001AF6F0(void); void func_001B7440(void); void func_001EC060(void); void func_00237E80(void); void func_001F1E80(void); void func_001092A0(void); void func_0020EE20(void); void func_00172A40(void); void func_00199650(void); void func_001B0280(void); void func_001A7070(void); void func_00134C50(void); void func_00286640(void); void func_001D1C50(void); void func_001DAA70(void); void func_001F2170(void); void func_00218C60(void); void func_00230AB0(void); void func_0028A090(void); void func_0027D7B0(void); void func_0027E690(void); void func_00195A50(void); void func_0025CF20(void); s32 func_00232F90(void); s32 func_001EDF50(void); s32 func_00287330(void); s32 func_001ED710(void); s32 func_001EDA50(void); s32 func_001EDA70(void); s32 func_00176A10(void); s32 func_001CF390(void); s32 func_001CF870(void); s32 func_0027D790(void); s32 func_0027D6A0(void); 
void func_001F1EA0(char *); s32 func_001ED7A0(s32, s32); void func_001726D0(f32 *); s32 func_001C6B10(s32, s32); void func_001F0D00(s32, f32); s32 func_0028FA10(s32); s32 func_001D1100(s32, u64); void func_0018EF10(s32); void func_0025CEF0(s32); void func_002890C0(s32);
#define LOG(x) func_001F1EA0(x)
#define CL() D_01101B8C = 0; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define NEXT() D_01101B88++; CL()
#define NEXT2() D_01101B8C++; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define MODE2() D_01101B80 = 2; D_01101B84 = 0; D_01101B88 = 0; CL()
s32 func_001ECCE0(void) { s32 r = 0; func_0027E610(); func_001B41F0(); switch (D_01101B88) {
case 0: func_00290120(); LOG(D_003C5CD0); func_001EDAB0(); func_001AF6F0(); func_001B7440(); V2001J(func_001EC060(), func_001EC060(), , func_001EC060()); func_00237E80(); NEXT() break;
case 1: { s32 a; func_00290120(); LOG(D_003C5CF0); func_001EDAB0(); if ((func_00232F90() != 0) & (func_001EDF50() != 0)) { func_001ED7A0(1, 1); if (!func_001ED7A0(1, 1)) { D_01101BA4 &= ~0x20; NEXT() } } } break;
case 2: func_00290120(); LOG(D_003C5D10); if (D_01101B8C != 3) { NEXT2() break; } func_001F1E80(); func_001092A0(); if ((D_011377B0[0] >> 15) & 1) func_0020EE20(); NEXT() func_001726D0(D_003FF780->pos); func_00172A40(); break;
case 3: func_00290120(); LOG(D_003C5D40); if (D_01101B8C == 0) { func_00199650(); NEXT2() break; } if (func_00287330() & 0xF) break; if (func_001C6B10(1, -1) < 0) break; if (D_011377A0->x3C) D_011377A0->x3C(); func_001F0D00(4, 0.0f); NEXT() break;
case 4: LOG(D_003C5D60); D_01101BA8 = 1; D_01101BA4 &= ~0x100; if (!func_001ED710()) { if (func_001EDA50()) 
#if defined(VERSION_2001) && !defined(VERSION_PAL)
{ r = 0; break; }
#else
{ r = func_0028FA10(0); func_0028FA10(r); if (r == 9) D_01101B88 = 0x10; r = 0; break; }
#endif
 if (func_001D1100(0, 0x80000000000000L)) { D_01101B88 = 0x10; func_0028FA10(2); break; } }
 if (func_001ED7A0(0, 1)) { func_0028FA10(4); r = 0; break; } LOG(D_003C5D80); func_001B0280(); if (!(D_01101BA4 & 1)) { LOG(D_003C5DB0); func_001A7070(); r = 1; } else { D_01101BA4 &= ~1; func_00134C50(); } if (!((D_01101BA4 >> 6) & 1)) func_00286640(); break;
case 5: LOG(D_003C5DE0); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } func_001D1C50(); func_00286640(); break;
case 6: LOG(D_003C5E00); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } func_001DAA70(); func_0018EF10(func_00176A10()); func_00286640(); break;
case 7: LOG(D_003C5E20); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } func_001F2170(); func_0018EF10(func_00176A10()); func_00286640(); break;
case 8: LOG(D_003C5E40); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } func_00218C60(); func_0018EF10(func_00176A10()); func_00286640(); break;
case 9: LOG(D_003C5E60); func_00230AB0(); break;
case 10: LOG(D_003C5E80); if (func_00232F90()) D_01101B88 = 11; break;
case 11: LOG(D_003C5EA0); func_0028A090(); break;
case 12: LOG(D_003C5EC0); D_01101BA8 = 0; if (func_001CF390()) { MODE2() } break;
case 13: LOG(D_003C5EE0); D_01101BA8 = 0; if (func_001CF870()) { MODE2() } break;
case 14: LOG(D_003C5F00); D_01101BA8 = 0; if (func_0027D790()) { NEXT() } break;
case 15: LOG(D_003C5F20); D_01101BA8 = 0; func_0025CEF0(1); func_0027D7B0(); func_0027E690(); if (func_0027D6A0() <= 0) { func_00195A50(); func_0025CF20(); func_002890C0(0); D_01101B88 = 4; CL() } func_0027E610(); if (func_001ED7A0(1, 0)) { func_0028FA10(4); r = 0; break; } LOG(D_003C5F40); func_001B0280(); r = -1; break;
case 16: if (func_001EDA70() && func_001D1100(0, 0x80000000000000L)) D_01101B88 = 4; r = 0; break; }
 func_0027E690(); return r; }
