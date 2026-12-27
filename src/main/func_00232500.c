/* CFLAGS: -O2,p */
/* RODATA: 0x003C8B10 0x003C8AF0 */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u8 x0, x1, x2, x3, x4, x5, r[MC_ENTRY - 6]; } E; typedef struct { E e[1]; u8 p[MC_LIST - MC_ENTRY]; } Pl; typedef struct { u8 p0[MC_START]; Pl pl[2]; u8 p1[MC_AT(0x2B37A) - MC_START - 2 * MC_LIST]; s8 x2B37A, x2B37B; u8 p2[0x2C]; s16 x2B3A8[3]; s8 x2B3AE[3]; s8 x2B3B1[3][99]; u8 p3[14]; s32 x2B4E8, x2B4EC; u8 p4[12]; s16 x2B4FC[4]; s16 x2B504; s8 x2B506, x2B507, x2B508, x2B509, x2B50A, x2B50B; } Wk;
extern Wk *D_011F3300; extern s32 D_011F3310; extern s8 D_011F3314; extern volatile s32 D_01101B84, D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 D_01101BA4, D_01101BA8; extern u8 D_012361E7;
void func_002246B0(void); void func_00224760(void); void func_00237970(void); void func_00225660(void); void func_001F0D00(s32, f32); s32 func_001C6B10(s32, s32); void func_00226FF0(s8); s32 func_00233510(void); void func_00237B40(void); void func_00237AB0(void); void func_00226D60(void); void func_0022BBD0(s8, s8, s8); void func_00237B70(void); void func_0022E050(void); s32 func_00233010(void); s32 func_002330B0(void); void func_001BE010(void); void func_00225780(void); void func_00234780(void); void func_00237CB0(void);
#define W D_011F3300
#define O(x) (*(s8 *)((s8 *)W + (o = x)))
#define Z90 D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define S88(x) D_01101B88 = x; D_01101B8C = 0; Z90
#define S84(x) D_01101B84 = x; S88(0)
#define ST(x) W->x2B507 = x; W->x2B508 = 0;
s32 func_00232500(void) { s8 cur; s32 id; s32 i; s32 o1, o2, o3, o4, o5, o6; cur = W->x2B50B;
 if (!(D_011F3310 & 4) || D_01101B8C == 0) { func_002246B0(); D_011F3310 |= 4; } func_00224760();
 switch (W->x2B507) {
 case 0: func_00237970(); W->x2B506 = 2; func_00225660(); D_011F3310 &= ~0x600; if ((W->x2B50B = D_011F3314) == -1) W->x2B50B = 0; func_001F0D00(3, 0.0f); ST(1) D_01101B8C = D_01101B8C + 1; Z90 break;
 case 1: if (!(D_011F3310 & 0x40)) { if (func_001C6B10(1, W->x2B4E8) >= 0) D_011F3310 |= 0x40; } else if (func_001C6B10(1, W->x2B4EC) >= 0) { D_011F3310 |= 0x80; func_001F0D00(4, 1.5f); D_011F3310 |= 8; ST(2) } break;
 case 2: if ((W->x2B3B1[cur][0] == 9 || W->x2B3B1[cur][0] == 0) && (W->x2B3AE[cur] == 2 || W->x2B3AE[cur] == 3)) { W->x2B3B1[cur][0] = 1; func_00226FF0(cur); W->x2B509 = 0x1B; } else if (W->x2B37A == 3 && W->x2B37B == cur) W->x2B509 = 0x1B; else { W->x2B509 = -2; for (i = 0; i < 99; i++) if (W->x2B3B1[cur][i] == 1) { W->x2B509 = 0x1B; break; } }
  switch (func_00233510()) { case 0: case 4: case 5: case 6: break;
  case 1: id = (s8)W->x2B4FC[cur]; if ((W->x2B3AE[cur] != 2 && W->x2B3AE[cur] != 3) || W->x2B3A8[cur] == 0) { func_00237B40(); break; } if ((W->pl[W->x2B50B].e[(s8)id].x5 & 0x80) || W->x2B3B1[cur][W->pl[W->x2B50B].e[(s8)id].x0] == 7) { func_00237B40(); break; } func_00237AB0(); ST(3) break;
  case 2: D_011F3310 |= 0x200; func_00226D60(); ST(-1) break;
  case 3: func_00237B40(); break; } break;
 case 3: if (W->x2B508 == 0) { D_01101BA8 = 0; func_0022BBD0(cur, W->pl[W->x2B50B].e[W->x2B4FC[cur]].x0, W->pl[W->x2B50B].e[W->x2B4FC[cur]].x1); D_011F3310 |= 0x400; W->x2B509 = 0x2A; W->x2B508++; } if (D_011F3310 & 2) { ST(5) } else if (D_011F3310 & 1) { ST(4) } break;
 case 4: if (W->x2B508 == 0) { func_00237B70(); W->x2B509 = 0x2B; W->x2B508++; } else { func_0022E050(); ST(-3) } break;
 case 5: if (W->x2B508 == 0) { func_00237B40(); D_01101BA8 = 1; W->x2B509 = 0x2C; W->x2B504 = PAL(0xB4, 0x96); W->x2B508++; } if (func_00233010()) { D_011F3310 &= ~0x400; ST(2) } break; }
 if (func_002330B0()) { D_011F3314 = W->x2B50B; func_001BE010(); S84(9) func_00225780(); return 2; }
 func_00234780(); if (W->x2B507 == -3 && !(D_011F3310 & 0x800)) { D_011F3314 = W->x2B50B; func_00237CB0(); D_011F3310 |= 0x800; func_00225780(); D_01101BA4 |= 0x20; if (D_012361E7 == 0xFF) { S84(0xF) S88(0xA) } else { S84(0xF) S88(1) } return 1; } return 0; }
