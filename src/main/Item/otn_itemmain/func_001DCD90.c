/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 x, y, z, w; } V4; typedef struct { V4 v[4]; } Q4;
typedef struct { u8 x70, x71, x72, x73; s16 x74, x76, x78, x7A; f32 x7C; s16 x80, x82; u8 x84, x85, x86, x87; u8 p2[8]; Q4 cur; Q4 h[7]; s16 xC90, xC92, xC94; f32 xC98; s32 xC9C; u8 p3[0xCB8 - 0xCA0]; f32 xCB8, xCBC; u8 xCC0; f32 xCC4[V2001(10, 8)]; s16 xCEC, xCEE, xCF0; u8 p5[0xD00 - 0xCF2]; u8 xD00, xD01, xD02, xD03, xD04, xD05, xD06, xD07; u8 p6[4]; u8 xD0C, xD0D, xD0E; s16 xD10; s32 xD14; f32 xD18; s32 xD1C; } It;
typedef struct { u8 b0, b1, b2, b3; f32 x4, x8, xC, x10; } E;
extern It D_01180A70; extern E D_011803B0[]; extern u8 D_01137C86, D_01137C87, D_01137C88, D_01137C89, D_01137C4A; extern s16 D_01137C90; extern u32 D_01137C60[]; extern u32 D_011377FC; extern s32 D_003D26F8[], D_003D2700[], D_003D26F0[], D_003D2DC0[], D_003D2D90[], D_003D3EA8[], D_003D3EF8[], D_003D3EE8[], D_003D3EF0[];
s32 shPadGetPress(s32, u64); s32 shPadGetTrigger(s32, u64); s32 SeCall(s32, f32, s32); void ItemPutForShelf(void); s32 kind_no(s32); void event_item_use(s32); void combine_item_use(s32); void ItemMedicineUse(s32); void ItemWeaponReload(s32, s32); void look_volume(void); char *gameGetReadBuffer(void); s32 FcRead(s32 *, char *); void ScreenEffectFadeStart(u32, f32);
#define G D_01180A70
#define HELD(m) shPadGetPress(0, m)
#define TRIG(m) shPadGetTrigger(0, m)
#define SE(n, v, p) SeCall(n, v, p);
#define S12 SE(0x2712, 1.0f, -0x1E)
#define TK (TRIG(0x10000000000000LL) && !G.x86)
#define TC (TK && G.xCC0 == 0)
#define SHF if (G.xD00 && G.x76 == 0)
#define PUT { if (G.xCC0 == 0) G.xCC0 = 8; V2001(G.xD1C =, ) D_01137C90 = G.xC92; ItemPutForShelf(); D_011803B0[kind_no(G.xC92)].b2 = 1; G.x71 = 1; S12 }
#define POS5 G.x80 = -0x85 - G.xD00 * 10; G.x82 = G.xD00;
#define POS15 G.x80 = -0x8F - G.xD00 * 15; G.x82 = G.xD00 + 1;
#define USE if (!G.xCEC) event_item_use(G.xC92); else if (G.xC92 == G.xCEC && G.xCEE == 0) event_item_use(G.xC92); else if ((G.xC92 == G.xCEC || G.xC92 == G.xCEE) && G.xCF0 == 0) combine_item_use(0); else if (G.xC92 == G.xCEC || G.xC92 == G.xCEE) combine_item_use(G.xCF0); else combine_item_use(G.xC92);
#define ADD { if (!G.xCEC) G.xCEC = G.xC92; else if (!G.xCEE && G.xCEC != G.xC92) G.xCEE = G.xC92; else if (G.xCEE && G.xCEC != G.xC92 && G.xCEE != G.xC92) G.xCF0 = G.xC92; G.x76 = 0; S12 }
#define EV { event_item_use(G.xC92); if (G.xCC0 == 0) G.x71 = 1; S12 }
/* The USA release of 2001 keeps the item combination in these two groups */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#define EV11 { if (!G.xCEC) event_item_use(G.xC92); else if (G.xC92 == G.xCEC && G.xCEE == 0) event_item_use(G.xC92); else if (G.xC92 == G.xCEC || G.xC92 == G.xCEE) combine_item_use(0); else combine_item_use(G.xC92); S12 }
#define EV12 { USE if (G.xCC0 == 0) G.x71 = 1; S12 }
#else
#define EV11 EV
#define EV12 EV
#endif
#define NOTE if (D_01137C4A <= 1) D_01137C4A++;
#define RD(n, t) { G.xD10 = n; FcRead(t, gameGetReadBuffer()); }
#define RPT ((G.xC9C % 20 == 1 && G.xC9C < 20) || (G.xC9C % 3 == 1 && G.xC9C >= 20))
#define VOL SE(0x2719, (4.0f + (f32)D_01137C88) / 20.0f, -0x1E)
void command_main(s32 step) { switch (step) { case 1: G.x80 = -0x8F; G.x82 = 1; if (TK) { SHF PUT else if (G.x76 == G.xD00) { USE if (G.xCC0 == 0) G.x71 = 1; S12 } else ADD } break;
case 2: POS5 if (TK) { SHF PUT else { ItemMedicineUse(G.xC92); G.x71 = 8; S12 } } break;
case 3: if (TK) { SHF { if (G.xC92 == D_01137C89) D_01137C89 = 0; PUT } else { if (D_01137C89 != G.xC92) D_01137C89 = G.xC92; else D_01137C89 = 0; G.x71 = 9; S12 } } POS5 break;
case 4: POS15 if (TK) { SHF { if (G.xC92 == D_01137C89) D_01137C89 = 0; PUT } else if (G.x76 == G.xD00) { if (D_01137C89 != G.xC92) D_01137C89 = G.xC92; else D_01137C89 = 0; G.x71 = 9; } else { ItemWeaponReload(G.xC92, 1); G.x71 = 1; } S12 } break;
case 5: POS5 if (TK) { SHF PUT else { if ((D_01137C60[(G.xC92 - 1) >> 5] >> ((G.xC92 - 1) & 0x1F)) & 1) ItemWeaponReload(G.xC92, 1); G.x71 = 1; S12 } } break;
case 6: if (G.x85 == 0) { if (TK) { SHF PUT else { G.x85 = 1; if (D_01137C86) G.x76 = 0; else G.x76 = 1; S12 } } POS5 } else { if (TK) { if (G.x76 == 0) D_01137C86 = 1; else D_01137C86 = 0; G.x85 = 0; G.x71 = 1; S12 } G.x80 = -0x87; G.x82 = 1; } break;
case 7: if (G.x84 == 0) { if (TK) { SHF PUT else if (G.x76 == G.xD00) { G.x84 = 2; if (D_01137C87) G.x76 = 0; else G.x76 = 1; S12 } else { G.x76 = 0; G.x84 = 1; S12 } } } else if (G.x84 == 2) { if (TK) { if (G.x76 == 0) { D_01137C87 = 1; G.x84 = 0; G.x71 = 1; S12 } else { D_01137C87 = 0; G.x84 = 0; G.x71 = 1; S12 } } }
else { if (HELD(0x1100100) || HELD(0x2200200) || G.xD05 || G.xD06) G.xC9C++; else G.xC9C = 0; if (HELD(0x1100100) || G.xD06) { if (RPT) { if (D_01137C88 <= 14) { D_01137C88++; VOL } } } if (HELD(0x2200200) || G.xD05) { if (RPT) { if (D_01137C88 > 0) { D_01137C88--; VOL } } } if (TRIG(0x10000000000000LL) && G.xC9C == 0) { G.x84 = 0; G.x71 = 1; S12 } look_volume(); }
if (G.x84 == 0) { POS15 } else if (G.x84 == 1) { G.x80 = -0x87; G.x82 = 0; } else { G.x80 = -0x87; G.x82 = 1; } break;
case 8: POS15 if (TC) { SHF PUT else if (G.x76 == G.xD00) EV else { G.xCC0 = 4; if (G.xC92 == V2001(0x15, 0x12)) { NOTE } if (G.xC92 == V2001(0x18, 0x15)) D_011377FC |= 0x400000; G.x71 = 0xB; S12 } } break;
case 9: POS15 if (TC) { SHF PUT else if (G.x76 == G.xD00) { event_item_use(G.xC92); S12 } else { G.xD0C = 2; ScreenEffectFadeStart(1, 0.5f); if (G.xC92 == V2001(0x15, 0x12)) { NOTE if (!((D_011377FC >> 18) & 1)) RD(V2001(0xCF, 0xB9), D_003D26F8) else RD(V2001(0xD0, 0xBA), D_003D2700) } else if (G.xC92 == V2001(0x16, 0x13)) RD(V2001(0xD2, 0xBC), D_003D26F0) else if (G.xC92 == V2001(0x4A, 0x47)) RD(V2001(0xD3, 0xBD), D_003D2DC0) else if (G.xC92 == V2001(0x4B, 0x48)) RD(V2001(0xD4, 0xBE), D_003D2D90)
#ifndef VERSION_2001
 else if (G.xC92 == 0x54) RD(0xF9, D_003D3EA8) else if (G.xC92 == 0x4F) RD(0xF6, D_003D3EF8) else if (G.xC92 == 0x50) RD(0xF7, D_003D3EE8) else if (G.xC92 == 0x51) RD(0xF8, D_003D3EF0)
#endif
 S12 } } break;
case 10: G.x80 = -0x9E; G.x82 = 2; if (TC) { SHF PUT else if (G.x76 == G.xD00) { USE S12 } else if (!G.xD00 && G.x76 == 1) ADD else { G.x71 = 0xC; S12 } } break;
case 11: POS15 if (TC) { SHF PUT else if (G.x76 == G.xD00) EV11 else { if (G.xC92 == V2001(0x14, 0x11)) { NOTE } G.x71 = 0xC; S12 } } break;
case 12: POS5 if (TK) { SHF PUT else if (G.x76 == G.xD00) EV12 } break;
case 0: default: G.x80 = -0x85; G.x82 = 0; if (TC) { SHF PUT } break; case 13: break; }
if (TRIG(0x8800800) || G.xD04 == 1) { if (G.xCC0 == 0 && G.x76 < G.x82) { G.x76++; SE(0x2710, 1.0f, -0x1E) } } if (TRIG(0x4400400) || G.xD07 == 1) { if (G.xCC0 == 0 && G.x76 > 0) { G.x76--; SE(0x2710, 1.0f, -0x1E) } } }
