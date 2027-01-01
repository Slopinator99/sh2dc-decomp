/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Mp;
extern char D_003C5980[], D_003C59A0[], D_003C59C0[], D_003C59E0[], D_003C5A10[], D_003C5A30[], D_003C5A50[], D_003C5A70[], D_003C5A90[], D_003C5AB0[], D_003C5AD0[], D_003C5AF0[], D_003C5B10[], D_003C5B30[], D_003C5B70[], D_003C5B90[], D_003C5BB0[], D_003C5BD0[], D_003C5BF0[], D_003C5C10[], D_003C5C40[];
typedef struct { s32 x84, x88, x8C, x90, x94, x98, x9C, xA0, xA4; } Gm; extern Gm D_01101B84; extern s32 D_01137730; extern s32 D_011C1450[3], D_011C1454[3], D_011C145C; extern SubCharacter *D_003FF780; extern Mp *stage; extern u8 MemShare_gp_data_buf;
void shPadSet(void); void sndVolumeMain(void); void SeSoundManager(void); void func_001EE2F0(void); void func_001EEE10(void); void func_001EEE60(void); void func_001EEEB0(void); void func_001EF580(void); void func_001EFC40(void); void sh2gfw_ForceSet_MovieDrawLoopCounter(void); void func_00226D10(void); void func_00225780(void); void func_00237CB0(void); void shCharacterPlayerWorkInitAtGameStart(void); void func_00206DF0(void); void func_00232500(void); void func_0027E610(void); void func_00290290(void); void kari_drawloop_main_2dSYNC(void); void draw_main_3dSYNC(void); void ScreenEffectManager(void); void func_002903C0(void); void fontEachTurn(void); void SignalSemaPss(void); s32 func_001EAEA0(void); s32 MoviePlayOPMovie(void); s32 func_001EDA50(void); s32 TitleMain(void); s32 func_001ECCE0(void); s32 func_0028FC30(void); void ___dbFlowSetCheckPoint(char *); void func_00242C80(s32, f32, f32); void func_002068E0(f32); void shSetDFreal(int); void MemShareWaitRealloc(s32); s32 func_001D1100(s32, u64); s32 func_001D14E0(char *, ...);
#define LOG(n) ___dbFlowSetCheckPoint(D_00##n);
#define SUB(n) D_01101B84.x8C = n; D_01101B84.x90 = 0; D_01101B84.x94 = 0; D_01101B84.x98 = 0; D_01101B84.x9C = 0;
#define STEP(n) D_01101B84.x88 = n; SUB(0)
#define MODE(n) D_01101B84.x84 = n; STEP(0)
s32 func_001EC140(void) { s32 r = 0; s32 fl; s32 t; s32 i, v; LOG(3C5980) shPadSet(); LOG(3C59A0) sndVolumeMain(); LOG(3C59C0) if (!((D_01101B84.xA4 >> 5) & 1)) SeSoundManager(); LOG(3C59E0)
{ s32 map = 0; f32 x = 0.0f; f32 z = 0.0f; if (D_003FF780) { x = D_003FF780->pos.x; z = D_003FF780->pos.z; if (stage) map = stage->x24; } func_00242C80(map, x, z); }
t = 0; for (i = 0; i < 3; i++) { D_011C1450[i] = D_011C1454[i]; t += D_011C1450[i]; } v = func_001EAEA0(); if (v > 3) v = 3;
if (D_01101B84.x84 == 15 && D_01101B84.x88 == 4) { if (D_01137730 == 0) { if (D_01101B84.xA0) t += v; else t = v * 4; } else t = v * 4; D_01101B84.xA0 = 1; } else { t = v * 4; D_01101B84.xA0 = 0; }
D_011C145C = v; func_002068E0((f32)t / 4.0f); shSetDFreal(t / 4);
switch (D_01101B84.x84) { case 0: LOG(3C5A10) MODE(D_01101B84.x84 + 1) case 1: LOG(3C5A30) MODE(D_01101B84.x84 + 1) case 2: LOG(3C5A50) func_001EE2F0(); break; case 3: func_001EEE10(); break; case 4: func_001EEE60(); break; case 5: LOG(3C5A70) func_001EEEB0(); break; case 6: LOG(3C5A90) func_001EF580(); break; case 7: LOG(3C5AB0) func_001EFC40(); break;
case 14: LOG(3C5AD0) if (MoviePlayOPMovie() != 1) { sh2gfw_ForceSet_MovieDrawLoopCounter(); MemShareWaitRealloc(0); MODE(9) } r = -1; break; case 8: LOG(3C5AF0) D_01101B84.xA4 &= ~0x100; MODE(D_01101B84.x84 + 1)
case 9: case 11: case 13: LOG(3C5B10) if (func_001EDA50()) r = 0; else switch (TitleMain()) { case 0: MemShareWaitRealloc(0); break; case 1: func_00226D10(); MODE(0x13) func_00225780(); break; case 2: func_00237CB0(); func_00225780(); D_01101B84.xA4 |= 0x20; if (MemShare_gp_data_buf >= 0xFE) { MODE(15) STEP(10) } else { MODE(15) STEP(1) } break;
case 3: default: func_00226D10(); MODE(15) func_00225780(); V2001S(shCharacterPlayerWorkInitAtGameStart(); func_00206DF0(), shCharacterPlayerWorkInitAtGameStart(); func_00206DF0(), ); break; case 4: func_00226D10(); switch (D_01101B84.x84) { case 9: default: MODE(0x10) break; case 11: MODE(0x11) break; case 13: MODE(0x12) break; } STEP(7) SUB(0) break; case 5: case 6: func_00226D10(); MODE(14) break; } break;
case 15: r = func_001ECCE0(); fl = 1; break; case 10: case 12: LOG(3C5B30) t = D_01101B84.x88; if (func_001D1100(0, 4)) t = 600; if (t < 600) { func_001D14E0("playdemo:%3d/%3d", t, 600); STEP(D_01101B84.x88 + 1) } else { MODE(D_01101B84.x84 + 1) } break;
case 16: case 17: case 18: LOG(3C5B70) r = func_001ECCE0(); fl = 1; if (D_01101B84.x8C == 1) switch (D_01101B84.x84) { case 16: default: MODE(9) break; case 17: MODE(11) break; case 18: MODE(13) break; } break; case 19: LOG(3C5B90) func_00232500(); break; }
func_0027E610(); func_00290290(); if (func_0028FC30() == 0) { switch (r) { case 0: LOG(3C5BB0) kari_drawloop_main_2dSYNC(); break; case 1: LOG(3C5BD0) draw_main_3dSYNC(); break; case -1: break; } LOG(3C5BF0) ScreenEffectManager(); } LOG(3C5C10) func_002903C0(); if (fl) { LOG(3C5C40) fontEachTurn(); } SignalSemaPss(); return r; }
