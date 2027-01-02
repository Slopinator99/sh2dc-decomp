/* CFLAGS: -O2,p */
/* gameMain: a name of ours, the original name is not known */
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Mp;
extern char D_003C5980[], D_003C59A0[], D_003C59C0[], D_003C59E0[], D_003C5A10[], D_003C5A30[], D_003C5A50[], D_003C5A70[], D_003C5A90[], D_003C5AB0[], D_003C5AD0[], D_003C5AF0[], D_003C5B10[], D_003C5B30[], D_003C5B70[], D_003C5B90[], D_003C5BB0[], D_003C5BD0[], D_003C5BF0[], D_003C5C10[], D_003C5C40[];
typedef struct { s32 x84, x88, x8C, x90, x94, x98, x9C, xA0, xA4; } Gm; extern Gm D_01101B84; extern s32 D_01137730; extern s32 D_011C1450[3], D_011C1454[3], D_011C145C; extern SubCharacter *D_003FF780; extern Mp *stage; extern u8 MemShare_gp_data_buf;
void shPadSet(void); void sndVolumeMain(void); void SeSoundManager(void); void gameStartStep(void); void gameNextModeA(void); void gameNextModeB(void); void gameLogoStep(void); void gameLogo2Step(void); void gameLogo3Step(void); void sh2gfw_ForceSet_MovieDrawLoopCounter(void); void mcEndFrame(void); void mcClearActiveFlag(void); void mcUnpackGameData(void); void shCharacterPlayerWorkInitAtGameStart(void); void mariaSetHpByLevel(void); void mcLoadMenuStep(void); void pssLock(void); void nowLoadingStep(void); void kari_drawloop_main_2dSYNC(void); void draw_main_3dSYNC(void); void ScreenEffectManager(void); void nowLoadingUpdate(void); void fontEachTurn(void); void SignalSemaPss(void); s32 itemGetAndClearFlag(void); s32 MoviePlayOPMovie(void); s32 gameCheckDiscAndPause(void); s32 TitleMain(void); s32 gamePlayStep(void); s32 pauseMain(void); void ___dbFlowSetCheckPoint(char *); void mapUpdateRoom(s32, f32, f32); void timeSetFrameCountF(f32); void shSetDFreal(int); void MemShareWaitRealloc(s32); s32 shPadGetTrigger(s32, u64); s32 dbPrintStub(char *, ...);
#define LOG(n) ___dbFlowSetCheckPoint(D_00##n);
#define SUB(n) D_01101B84.x8C = n; D_01101B84.x90 = 0; D_01101B84.x94 = 0; D_01101B84.x98 = 0; D_01101B84.x9C = 0;
#define STEP(n) D_01101B84.x88 = n; SUB(0)
#define MODE(n) D_01101B84.x84 = n; STEP(0)
s32 gameMain(void) { s32 r = 0; s32 fl; s32 t; s32 i, v; LOG(3C5980) shPadSet(); LOG(3C59A0) sndVolumeMain(); LOG(3C59C0) if (!((D_01101B84.xA4 >> 5) & 1)) SeSoundManager(); LOG(3C59E0)
{ s32 map = 0; f32 x = 0.0f; f32 z = 0.0f; if (D_003FF780) { x = D_003FF780->pos.x; z = D_003FF780->pos.z; if (stage) map = stage->x24; } mapUpdateRoom(map, x, z); }
t = 0; for (i = 0; i < 3; i++) { D_011C1450[i] = D_011C1454[i]; t += D_011C1450[i]; } v = itemGetAndClearFlag(); if (v > 3) v = 3;
if (D_01101B84.x84 == 15 && D_01101B84.x88 == 4) { if (D_01137730 == 0) { if (D_01101B84.xA0) t += v; else t = v * 4; } else t = v * 4; D_01101B84.xA0 = 1; } else { t = v * 4; D_01101B84.xA0 = 0; }
D_011C145C = v; timeSetFrameCountF((f32)t / 4.0f); shSetDFreal(t / 4);
switch (D_01101B84.x84) { case 0: LOG(3C5A10) MODE(D_01101B84.x84 + 1) case 1: LOG(3C5A30) MODE(D_01101B84.x84 + 1) case 2: LOG(3C5A50) gameStartStep(); break; case 3: gameNextModeA(); break; case 4: gameNextModeB(); break; case 5: LOG(3C5A70) gameLogoStep(); break; case 6: LOG(3C5A90) gameLogo2Step(); break; case 7: LOG(3C5AB0) gameLogo3Step(); break;
case 14: LOG(3C5AD0) if (MoviePlayOPMovie() != 1) { sh2gfw_ForceSet_MovieDrawLoopCounter(); MemShareWaitRealloc(0); MODE(9) } r = -1; break; case 8: LOG(3C5AF0) D_01101B84.xA4 &= ~0x100; MODE(D_01101B84.x84 + 1)
case 9: case 11: case 13: LOG(3C5B10) if (gameCheckDiscAndPause()) r = 0; else switch (TitleMain()) { case 0: MemShareWaitRealloc(0); break; case 1: mcEndFrame(); MODE(0x13) mcClearActiveFlag(); break; case 2: mcUnpackGameData(); mcClearActiveFlag(); D_01101B84.xA4 |= 0x20; if (MemShare_gp_data_buf >= 0xFE) { MODE(15) STEP(10) } else { MODE(15) STEP(1) } break;
case 3: default: mcEndFrame(); MODE(15) mcClearActiveFlag(); V2001S(shCharacterPlayerWorkInitAtGameStart(); mariaSetHpByLevel(), shCharacterPlayerWorkInitAtGameStart(); mariaSetHpByLevel(), ); break; case 4: mcEndFrame(); switch (D_01101B84.x84) { case 9: default: MODE(0x10) break; case 11: MODE(0x11) break; case 13: MODE(0x12) break; } STEP(7) SUB(0) break; case 5: case 6: mcEndFrame(); MODE(14) break; } break;
case 15: r = gamePlayStep(); fl = 1; break; case 10: case 12: LOG(3C5B30) t = D_01101B84.x88; if (shPadGetTrigger(0, 4)) t = 600; if (t < 600) { dbPrintStub("playdemo:%3d/%3d", t, 600); STEP(D_01101B84.x88 + 1) } else { MODE(D_01101B84.x84 + 1) } break;
case 16: case 17: case 18: LOG(3C5B70) r = gamePlayStep(); fl = 1; if (D_01101B84.x8C == 1) switch (D_01101B84.x84) { case 16: default: MODE(9) break; case 17: MODE(11) break; case 18: MODE(13) break; } break; case 19: LOG(3C5B90) mcLoadMenuStep(); break; }
pssLock(); nowLoadingStep(); if (pauseMain() == 0) { switch (r) { case 0: LOG(3C5BB0) kari_drawloop_main_2dSYNC(); break; case 1: LOG(3C5BD0) draw_main_3dSYNC(); break; case -1: break; } LOG(3C5BF0) ScreenEffectManager(); } LOG(3C5C10) nowLoadingUpdate(); if (fl) { LOG(3C5C40) fontEachTurn(); } SignalSemaPss(); return r; }
