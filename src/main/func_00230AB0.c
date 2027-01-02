/* CFLAGS: -O2,p */
/* mcSaveMenuStep: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"
#include "Event/title_types.h"
extern MC_WORK2 *D_011F3300; extern s32 D_011F3310; extern s8 D_011F3314, D_011F3316; extern u8 MemShare_gp_data_buf; extern u16 D_012361EA; extern DbWatchPoint db_watch_point; extern s32 D_01101BA8;
s32 *mcWorkInit(void); void func_00224760(void); void mcLoadMenuData(void); void mcPackGameData(void); void mcMakeSaveData(void); void mcResetJobs(void); s32 fsSync(s32, s32); void ScreenEffectFadeStart(u32, f32); void mcReadIconFiles(void); void mcRequestReadInfo(signed char); s32 mcSelectData(void); s32 mcIsIconRead(void); void mcSoundDecide(void); void mcSoundError(void); void mcSaveData(signed char, signed char, signed char); void mcRestoreSlot(void); s32 mcTellYesNo(void); void mcRemoveSlot(signed char); s32 mcIsSaveEmpty(signed char); s32 mcCheckTimer(void); void mcDeleteData(signed char, signed char, signed char); s32 mcMenuControl(void); void fontClear(void); void mcClearActiveFlag(void); void mcDrawMenu(void);
#define W D_011F3300
#define F D_011F3310
#define ST(n) { W->menu_step = n; W->menu_sstep = 0; }
#define SAVE W->fileinfo[W->menu_port][W->menu_num[port]]
#define OK (D_011F3316 = 0, mcSoundDecide());
#define BAD mcSoundError();
#define WR(a, b) { D_01101BA8 = 0; mcSaveData(port, a, b); ST(4) }
#define Z4 db_watch_point.e = 0; db_watch_point.f = 0; db_watch_point.g = 0; db_watch_point.h = 0;
#define FMT if ((W->dirstatus[port][0] == 9 || W->dirstatus[port][0] == 0) && (W->portstatus[port] == 2 || W->portstatus[port] == 3)) { W->dirstatus[port][0] = 1; mcRequestReadInfo(port);
#define FIRST if (W->menu_sstep == 0) {
#define NXT W->menu_sstep++; }
#define ERR(n) FIRST BAD if (MemShare_gp_data_buf != 0xFF) D_01101BA8 = 1; W->menu_info = n; W->menu_timer = PAL(0xB4, 0x96); NXT if (mcCheckTimer()) { F &= ~0x400; ST(2) } break;
s32 mcSaveMenuStep(void) { s8 port = W->menu_port; s32 i; if (!(F & 4) || db_watch_point.d == 0) { mcWorkInit(); F |= 4; } func_00224760();
switch (W->menu_step) {
case 0: W->saveload = 0; mcLoadMenuData(); mcPackGameData(); mcMakeSaveData(); mcResetJobs(); F &= ~0x600; if ((W->menu_port = D_011F3314) == -1) W->menu_port = 0; W->menu_step = 1; W->menu_sstep = 0; db_watch_point.d++; Z4 break;
case 1: if (!(F & 0x40)) { if (fsSync(1, W->x2B4E8) >= 0) F |= 0x40; } else if (fsSync(1, W->fid[0]) >= 0) { F |= 0x80; ScreenEffectFadeStart(0xC, 1.5f); F |= 8; ST(2) mcReadIconFiles(); } break;
case 2: FMT W->menu_info = 0x1B; } else if (W->job == 3 && W->job_port == port) W->menu_info = 0x1B; else { W->menu_info = -2; for (i = 0; i < 99; i++) if (W->dirstatus[port][i] == 1) { W->menu_info = 0x1B; break; } }
switch (mcSelectData()) { case 1: if (mcIsIconRead()) { if (W->portstatus[port] == 4) { ST(3) mcSoundDecide(); } else if (W->portstatus[port] != 2 && W->portstatus[port] != 3) BAD else { if (W->menu_num[port] < W->filemax[port]) {
if ((SAVE.status & 0x80) || W->dirstatus[port][SAVE.dirid] == 7) BAD else if (SAVE.savecount != 0) { OK ST(5) } else if (W->dirstatus[port][SAVE.dirid] == 5) BAD else { OK WR(SAVE.dirid, SAVE.fileid) } }
else if (W->x2B4DD[port] != -1 && W->dirstatus[port][W->x2B4DD[port]] == 2) { OK WR(W->x2B4DD[port], 0) } else BAD } } break;
case 2: if (W->saveload == 0 && MemShare_gp_data_buf == 0xFF) { W->menu_yesno = 2; ST(0xD) } else { F |= 0x200; mcRestoreSlot(); ST(-1) } break;
case 3: if (W->menu_num[port] < W->filemax[port] && SAVE.savecount != 0) { ST(9) mcSoundDecide(); } else BAD break; case 0: case 4: case 5: case 6: break; } break;
case 3: FIRST F |= 0x400; W->menu_yesno = 2; W->menu_info = 0x1E; W->menu_sstep++; } else if (W->menu_sstep == 2) { if (F & 2) ST(8) else if (W->portstatus[port] == 2 || port == 2) { for (i = 0; i < 99; i++) W->dirstatus[port][i] = 2; W->x2B4DD[port] = 0; mcSaveData(port, 0, 0); ST(4) } else if (W->portstatus[port] > 1) ST(8) break; }
if (W->portstatus[port] != 4) { ST(2) W->menu_yesno = 0; } else switch (mcTellYesNo()) { case 1: D_01101BA8 = 0; mcRemoveSlot(port); W->menu_info = 0x25; W->menu_sstep = 2; break; case 2: ST(2) break; } break;
case 4: FIRST F |= 0x400; W->menu_info = 0x27; NXT if (F & 2) ST(7) else if (F & 1) { if (MemShare_gp_data_buf == 0xFF) { W->saveload = 1; F |= 0x200; W->menu_info = 0x28; mcRestoreSlot(); ST(-1) } else ST(6) } break;
case 5: if (mcIsSaveEmpty(port)) { ST(2) W->menu_yesno = 0; W->menu_info = -1; } else { FIRST W->menu_yesno = 2; W->menu_info = 0x2E; NXT switch (mcTellYesNo()) { case 1: WR(SAVE.dirid, SAVE.fileid) break; case 2: ST(2) break; } } break;
case 6: if (mcIsSaveEmpty(port)) ST(2) else { FIRST D_01101BA8 = 1; W->menu_info = 0x28; W->menu_timer = PAL(0xB4, 0x96); NXT if (mcCheckTimer()) { D_012361EA++; W->saveload = 1; F &= ~0x400; W->menu_info = 0x1B; ST(2) } } break;
case 7: ERR(0x29) case 8: ERR(0x26)
case 9: if (mcIsSaveEmpty(port)) { ST(2) W->menu_yesno = 0; W->menu_info = -1; } else { FIRST W->menu_yesno = 2; W->menu_info = 0x42; NXT switch (mcTellYesNo()) { case 1: ST(0xA) break; case 2: ST(2) break; } } break;
case 10: FIRST D_01101BA8 = 0; mcDeleteData(port, SAVE.dirid, SAVE.fileid); F |= 0x400; W->menu_info = 0x43; NXT if (F & 2) ST(0xC) else if (F & 1) { if (--W->filemax[port] >= 4 && W->menu_base[port] >= W->filemax[port] - 4) W->menu_base[port]--; ST(0xB) } break;
case 11: if (mcIsSaveEmpty(port)) ST(2) else { FIRST if (MemShare_gp_data_buf != 0xFF) D_01101BA8 = 1; W->menu_info = 0x44; W->menu_timer = PAL(0xB4, 0x96); NXT if (mcCheckTimer()) { F &= ~0x400; W->menu_info = 0x1B; ST(2) } } break;
case 12: ERR(0x45)
case 13: FMT } FIRST W->menu_info = 0x2F; NXT switch (mcTellYesNo()) { case 1: F |= 0x200; W->menu_info = -1; ST(-1) break; case 2: ST(2) break; } break; }
if (mcMenuControl()) { D_011F3314 = W->menu_port; fontClear(); if (MemShare_gp_data_buf == 0xFF) { db_watch_point.a = 2; db_watch_point.b = 0; db_watch_point.c = 0; db_watch_point.d = 0; Z4 } else { db_watch_point.c = 1; db_watch_point.d = 0; Z4 db_watch_point.d = 8; Z4 } mcClearActiveFlag(); return 1; } mcDrawMenu(); return 0; }
