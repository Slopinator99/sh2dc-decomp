/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
extern s32 D_01101B84, D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_011C1518, D_011C1470, D_011C14A8, D_011C14B0; extern f32 D_0036FC68, D_0036FC60; extern char D_003D26C8[], D_003C6080[], D_003C60B0[], D_003C60D0[], D_003C6100[], D_003C6130[]; void func_001F0D00(s32, f32); void func_001BE010(void); void func_001F0C40(void); s32 func_001EC130(void); s32 func_0025D940(char *, s32); s32 func_001C6B10(s32, s32); void func_001F0300(void); s32 func_001EA410(const char *, ...); s32 func_001D10A0(s32, s32); void func_001F0F90(void); s32 func_001F0F30(void); f32 func_00206970(void);
#define Z4 D_01101B8C = 0; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define NEXT D_01101B88++; Z4
#define KEY (func_001D10A0(0, 0x1000) || func_001D10A0(0, 0x4000) || func_001D10A0(0, 0x2000) || func_001D10A0(0, 0x8000) || func_001D10A0(0, 4))
void func_001EEEB0(void) { switch (D_01101B88) { case 0: func_001BE010(); func_001F0C40(); func_001F0D00(3, 0.0f); D_011C14B0 = func_0025D940(D_003D26C8, func_001EC130()); D_011C14A8 = 0; NEXT break;
 case 1: D_011C14A8++; switch (func_001C6B10(1, D_011C14B0)) { case 1: func_001F0D00(4, D_0036FC68); func_001F0300(); func_001EA410(D_003C6080, D_011C14A8 / 60, D_011C14A8 % 60 * 100 / 60); NEXT break; case 0: func_001EA410(D_003C60B0, D_011C14B0); break; case -1: if (D_011C14A8 % 60 == 0) func_001EA410(D_003C60D0, D_011C14A8 / 60); break; case -2: if (D_011C14A8 % 60 == 0) func_001EA410(D_003C6100, D_011C14A8 / 60); break; default: func_001EA410(D_003C6130); break; } break;
 case 2: if (D_011C1470 == 0 && KEY) { func_001F0F90(); D_011C1470 = 1; } func_001F0300(); if (func_001F0F30() != 0) { D_011C1518 = D_0036FC60 * func_00206970(); NEXT D_011C1470 = 0; } break;
 case 3: func_001F0300(); if (KEY) { D_0036FC68 *= 0.5f; func_001F0D00(1, D_0036FC68); D_0036FC68 = 1.0f; D_011C1470 = 1; NEXT } else { D_011C1518--; if (D_011C1518 <= 0) { func_001F0D00(1, D_0036FC68); NEXT } } break;
 case 4: if (D_011C1470 == 0 && KEY) { func_001F0F90(); D_011C1470 = 1; } func_001F0300(); if (func_001F0F30() != 0) { D_01101B84++; D_01101B88 = 0; Z4 D_011C1470 = 0; } break; } }
