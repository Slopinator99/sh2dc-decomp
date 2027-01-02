/* CFLAGS: -O2,p */
/* mcSaveMenuStep: a name of ours, the original name is not known */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 p0; u8 no; u8 p2, p3, p4; u8 flag; u16 h6; s32 x8; s32 xC; u8 p10[MC_ENTRY_PAD]; } McSave;
typedef struct { u8 pad[MC_START]; McSave save[3][1485]; u8 pad2[MC_AT(0x2B37A) - MC_START - 3 * 1485 * MC_ENTRY]; s8 x2B37A, x2B37B; u8 pad3[MC_AT(0x2B3A8) - MC_AT(0x2B37C)]; s16 x2B3A8[2]; u8 p3[2]; s8 x2B3AE[2]; u8 p4; s8 x2B3B1[2][99]; u8 p5[(MC_AT(0x2B4DD) - MC_AT(0x2B3B1)) - 198]; s8 x2B4DD[2]; u8 p5b[MC_AT(0x2B4E8) - MC_AT(0x2B4DF)]; s32 x2B4E8, x2B4EC; u8 p5d[MC_AT(0x2B4F6) - MC_AT(0x2B4F0)]; s16 x2B4F6[2]; u8 p5c[2]; s16 x2B4FC[2]; u8 p6[4]; s16 x2B504; s8 x2B506; s8 x2B507, x2B508; s8 x2B509; s8 x2B50A; s8 x2B50B; s8 x2B50C; s8 x2B50D, x2B50E; u8 p8; f32 x2B510; } McWork;
extern McWork *D_011F3300; extern s32 D_011F3310; extern s8 D_011F3314, D_011F3316; extern u8 MemShare_gp_data_buf; extern u16 D_012361EA; typedef struct { s32 x80, x84, x88, x8C, x90, x94, x98, x9C; } Stp; extern Stp db_watch_point; extern s32 D_01101BA8;
s32 *mcWorkInit(void); void func_00224760(void); void mcLoadMenuData(void); void mcPackGameData(void); void mcMakeSaveData(void); void mcResetJobs(void); s32 fsSync(s32, s32); void ScreenEffectFadeStart(u32, f32); void mcReadIconFiles(void); void mcRequestReadInfo(signed char); s32 mcSelectData(void); s32 mcIsIconRead(void); void mcSoundDecide(void); void mcSoundError(void); void mcSaveData(signed char, signed char, signed char); void mcRestoreSlot(void); s32 mcTellYesNo(void); void mcRemoveSlot(signed char); s32 mcIsSaveEmpty(signed char); s32 mcCheckTimer(void); void mcDeleteData(signed char, signed char, signed char); s32 mcMenuControl(void); void fontClear(void); void mcClearActiveFlag(void); void mcDrawMenu(void);
#define W D_011F3300
#define F D_011F3310
#define ST(n) { W->x2B507 = n; W->x2B508 = 0; }
#define SAVE W->save[W->x2B50B][W->x2B4FC[port]]
#define OK (D_011F3316 = 0, mcSoundDecide());
#define BAD mcSoundError();
#define WR(a, b) { D_01101BA8 = 0; mcSaveData(port, a, b); ST(4) }
#define Z4 db_watch_point.x90 = 0; db_watch_point.x94 = 0; db_watch_point.x98 = 0; db_watch_point.x9C = 0;
#define FMT if ((W->x2B3B1[port][0] == 9 || W->x2B3B1[port][0] == 0) && (W->x2B3AE[port] == 2 || W->x2B3AE[port] == 3)) { W->x2B3B1[port][0] = 1; mcRequestReadInfo(port);
#define FIRST if (W->x2B508 == 0) {
#define NXT W->x2B508++; }
#define ERR(n) FIRST BAD if (MemShare_gp_data_buf != 0xFF) D_01101BA8 = 1; W->x2B509 = n; W->x2B504 = PAL(0xB4, 0x96); NXT if (mcCheckTimer()) { F &= ~0x400; ST(2) } break;
s32 mcSaveMenuStep(void) { s8 port = W->x2B50B; s32 i; if (!(F & 4) || db_watch_point.x8C == 0) { mcWorkInit(); F |= 4; } func_00224760();
switch (W->x2B507) {
case 0: W->x2B506 = 0; mcLoadMenuData(); mcPackGameData(); mcMakeSaveData(); mcResetJobs(); F &= ~0x600; if ((W->x2B50B = D_011F3314) == -1) W->x2B50B = 0; W->x2B507 = 1; W->x2B508 = 0; db_watch_point.x8C++; Z4 break;
case 1: if (!(F & 0x40)) { if (fsSync(1, W->x2B4E8) >= 0) F |= 0x40; } else if (fsSync(1, W->x2B4EC) >= 0) { F |= 0x80; ScreenEffectFadeStart(0xC, 1.5f); F |= 8; ST(2) mcReadIconFiles(); } break;
case 2: FMT W->x2B509 = 0x1B; } else if (W->x2B37A == 3 && W->x2B37B == port) W->x2B509 = 0x1B; else { W->x2B509 = -2; for (i = 0; i < 99; i++) if (W->x2B3B1[port][i] == 1) { W->x2B509 = 0x1B; break; } }
switch (mcSelectData()) { case 1: if (mcIsIconRead()) { if (W->x2B3AE[port] == 4) { ST(3) mcSoundDecide(); } else if (W->x2B3AE[port] != 2 && W->x2B3AE[port] != 3) BAD else { if (W->x2B4FC[port] < W->x2B3A8[port]) {
if ((SAVE.flag & 0x80) || W->x2B3B1[port][SAVE.p0] == 7) BAD else if (SAVE.h6 != 0) { OK ST(5) } else if (W->x2B3B1[port][SAVE.p0] == 5) BAD else { OK WR(SAVE.p0, SAVE.no) } }
else if (W->x2B4DD[port] != -1 && W->x2B3B1[port][W->x2B4DD[port]] == 2) { OK WR(W->x2B4DD[port], 0) } else BAD } } break;
case 2: if (W->x2B506 == 0 && MemShare_gp_data_buf == 0xFF) { W->x2B50C = 2; ST(0xD) } else { F |= 0x200; mcRestoreSlot(); ST(-1) } break;
case 3: if (W->x2B4FC[port] < W->x2B3A8[port] && SAVE.h6 != 0) { ST(9) mcSoundDecide(); } else BAD break; case 0: case 4: case 5: case 6: break; } break;
case 3: FIRST F |= 0x400; W->x2B50C = 2; W->x2B509 = 0x1E; W->x2B508++; } else if (W->x2B508 == 2) { if (F & 2) ST(8) else if (W->x2B3AE[port] == 2 || port == 2) { for (i = 0; i < 99; i++) W->x2B3B1[port][i] = 2; W->x2B4DD[port] = 0; mcSaveData(port, 0, 0); ST(4) } else if (W->x2B3AE[port] > 1) ST(8) break; }
if (W->x2B3AE[port] != 4) { ST(2) W->x2B50C = 0; } else switch (mcTellYesNo()) { case 1: D_01101BA8 = 0; mcRemoveSlot(port); W->x2B509 = 0x25; W->x2B508 = 2; break; case 2: ST(2) break; } break;
case 4: FIRST F |= 0x400; W->x2B509 = 0x27; NXT if (F & 2) ST(7) else if (F & 1) { if (MemShare_gp_data_buf == 0xFF) { W->x2B506 = 1; F |= 0x200; W->x2B509 = 0x28; mcRestoreSlot(); ST(-1) } else ST(6) } break;
case 5: if (mcIsSaveEmpty(port)) { ST(2) W->x2B50C = 0; W->x2B509 = -1; } else { FIRST W->x2B50C = 2; W->x2B509 = 0x2E; NXT switch (mcTellYesNo()) { case 1: WR(SAVE.p0, SAVE.no) break; case 2: ST(2) break; } } break;
case 6: if (mcIsSaveEmpty(port)) ST(2) else { FIRST D_01101BA8 = 1; W->x2B509 = 0x28; W->x2B504 = PAL(0xB4, 0x96); NXT if (mcCheckTimer()) { D_012361EA++; W->x2B506 = 1; F &= ~0x400; W->x2B509 = 0x1B; ST(2) } } break;
case 7: ERR(0x29) case 8: ERR(0x26)
case 9: if (mcIsSaveEmpty(port)) { ST(2) W->x2B50C = 0; W->x2B509 = -1; } else { FIRST W->x2B50C = 2; W->x2B509 = 0x42; NXT switch (mcTellYesNo()) { case 1: ST(0xA) break; case 2: ST(2) break; } } break;
case 10: FIRST D_01101BA8 = 0; mcDeleteData(port, SAVE.p0, SAVE.no); F |= 0x400; W->x2B509 = 0x43; NXT if (F & 2) ST(0xC) else if (F & 1) { if (--W->x2B3A8[port] >= 4 && W->x2B4F6[port] >= W->x2B3A8[port] - 4) W->x2B4F6[port]--; ST(0xB) } break;
case 11: if (mcIsSaveEmpty(port)) ST(2) else { FIRST if (MemShare_gp_data_buf != 0xFF) D_01101BA8 = 1; W->x2B509 = 0x44; W->x2B504 = PAL(0xB4, 0x96); NXT if (mcCheckTimer()) { F &= ~0x400; W->x2B509 = 0x1B; ST(2) } } break;
case 12: ERR(0x45)
case 13: FMT } FIRST W->x2B509 = 0x2F; NXT switch (mcTellYesNo()) { case 1: F |= 0x200; W->x2B509 = -1; ST(-1) break; case 2: ST(2) break; } break; }
if (mcMenuControl()) { D_011F3314 = W->x2B50B; fontClear(); if (MemShare_gp_data_buf == 0xFF) { db_watch_point.x80 = 2; db_watch_point.x84 = 0; db_watch_point.x88 = 0; db_watch_point.x8C = 0; Z4 } else { db_watch_point.x88 = 1; db_watch_point.x8C = 0; Z4 db_watch_point.x8C = 8; Z4 } mcClearActiveFlag(); return 1; } mcDrawMenu(); return 0; }
