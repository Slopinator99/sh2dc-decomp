/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 x70, x71, x72, x73; s16 x74; u8 p1[0x84 - 0x76]; u8 x84, x85, x86, x87; u8 p2[0xC90 - 0xA88]; s16 xC90, xC92, xC94; u8 p3[0xCC0 - 0xC96]; u8 xCC0; u8 p4[V2001(0xCEC, 0xCE4) - 0xCC1]; s16 xCEC, xCEE, xCF0; u8 p5[0xD00 - 0xCF2]; u8 xD00, xD01, xD02, xD03, xD04, xD05, xD06, xD07; u8 p6[4]; u8 xD0C, xD0D, xD0E; } It;
extern It D_01180A70; extern u8 D_01137C89, D_0123626C, D_01236255; extern void *D_003FF780; extern s32 D_011444C0; extern s32 D_003D3638[], D_003D3648[], D_003D3658[];
s32 shPadGetPress(s32, u64); s32 shPadGetTrigger(s32, u64); s32 SeCall(s32, f32, s32); s32 itemIsUsable(s32); void examine_file_load(void); s32 MemoCommandCheck(void); s32 sh2gfw_Get_NightOrDay(void); s32 evCanUseFlashlight(void); s32 RoomNameJms(void); s32 shadowLightIsNear(void *); void command_main(s32); void weapon_command_main(s32); void examine2_main(void); void FcRead(s32 *, s32); s32 fsSync(s32, s32);
#define G D_01180A70
#define HELD(m) shPadGetPress(0, m)
#define TRIG(m) shPadGetTrigger(0, m)
#define UP (HELD(0x8800800) || G.xD04)
#define DN (HELD(0x4400400) || G.xD07)
#define LF (HELD(0x2200200) || G.xD05)
#define RT (HELD(0x1100100) || G.xD06)
#define OK 0x10000000000000LL
#define NG 0x20000000000000LL
#define SE(n, p) SeCall(n, 1.0f, p);
#define GO(m, n, p) { G.x71 = m; SE(n, p) }
#define REQ(a, b, c) { G.xD0C = a; G.xD0D = b; G.xD0E = c; }
#define CANCEL if (TRIG(NG) && !G.x86 && !G.x87 && !G.xCEC) REQ(1, 1, 8) if (TRIG(NG)) { G.xCF0 = 0; G.xCEE = 0; G.xCEC = 0; } break;
#ifdef VERSION_2001
#define MV(t) { { s32 a_ = D_011444C0; FcRead(t, a_); }  }
#else
#define MV(t) { { s32 a_ = D_011444C0; FcRead(t, a_); } fsSync(0, -1); }
#endif
void cur_step(void) { switch (G.x71) { case 0: G.x71++; break;
case 1: if (!G.x86) { if (UP) GO(3, 0x2710, 0) if (DN && D_01137C89) GO(5, 0x2710, 0) if (TRIG(OK) && !HELD(0x2200200) && !HELD(0x1100100) && !G.xD05 && !G.xD06 && !G.xCC0 && G.xC92 && (itemIsUsable(G.xC92) || G.xD00)) { G.x71 = 6; examine_file_load(); SE(0x2712, 0) } }
if (!G.x87) { if (RT) { SE(0x2710, -0x1E) G.xC90++; G.x87 = 1; if (G.xC90 == G.xC94) G.xC90 = 0; if (HELD(0x1100100)) G.x74 = 0x40; else G.x74 = HELD(0x40) - 0xC0; } if (LF) { SE(0x2710, 0x1E) G.xC90--; G.x87 = 1; if (G.xC90 == -1) G.xC90 = G.xC94 - 1; if (HELD(0x2200200)) G.x74 = 0x40; else G.x74 = -(HELD(0x40) - 0x40); } } CANCEL
case 2: if (!G.x86) { if (RT) GO(3, 0x2710, 0x3C) if (DN) GO(1, 0x2710, 0x3C) if (TRIG(OK)) REQ(1, 7, 2) } CANCEL
case 3: if (!G.x86) { if (LF) GO(2, 0x2710, 0x14) if (RT) GO(4, 0x2710, -0x14) if (DN) GO(1, 0x2710, 0) } if (TRIG(OK)) { if (MemoCommandCheck()) REQ(1, 8, 0) else SE(0x2713, 0) } CANCEL
case 4: if (!G.x86) { if (LF) GO(3, 0x2710, -0x3C) if (DN) GO(1, 0x2710, -0x3C) if (TRIG(OK)) { if (!sh2gfw_Get_NightOrDay() || evCanUseFlashlight()V2001( || D_0123626C == 1 || RoomNameJms() == 0xAA, ) || shadowLightIsNear(D_003FF780)) REQ(1, 5, 1) else { G.xCC0 = 9; SE(0x2713, 0x3C) } } } CANCEL
case 5: if (!G.x86) { if (UP) GO(1, 0x2710, 0) if (HELD(OK)) GO(7, 0x2710, 0) } if (TRIG(NG) && !G.x86 && !G.x87) GO(1, 0x2710, 0x3C) break;
case 6: command_main(itemIsUsable(G.xC92)); if (!G.x86 && HELD(NG) && !G.xCC0) { G.x84 = 0; GO(1, 0x2713, -0x1E) } break;
case 7: weapon_command_main(itemIsUsable(D_01137C89)); if (!G.x86 && HELD(NG)) { G.x84 = 0; GO(1, 0x2713, -0x1E) } break;
case 8: if (!G.x86) GO(1, 0x2712, 0x1E) break; case 9: if (!G.x86) G.x71 = 1; break; case 11: if (TRIG(OK) && !G.xCC0) G.x71 = 1; break;
case 12: examine2_main(); if (TRIG(OK) || TRIG(NG)) { G.x71 = 0xD; if (G.xC92 == V2001(0x33, 0x30)) MV(D_003D3638) else if (G.xC92 == V2001(0x34, 0x31)) MV(D_003D3648) else if (G.xC92 == V2001(0x32, 0x2f)) MV(D_003D3658) } break;
case 13: examine2_main(); if (!G.x86) { if ((G.xC92 == V2001(0x33, 0x30) || G.xC92 == V2001(0x34, 0x31) || G.xC92 == V2001(0x32, 0x2f)) && G.x72 == 1 && D_01236255 == 3) { if (fsSync(1, -1) >= 0) { G.x71 = 0xC; G.x72++; SE(0x2712, 0x1E) } } else { G.x71 = 1; G.x72 = 0; } } break; } }
