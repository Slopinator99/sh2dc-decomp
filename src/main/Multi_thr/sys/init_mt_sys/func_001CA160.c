/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#if defined(VERSION_2001) && defined(VERSION_PAL)
#define EU_TEST
#else
#define EU_TEST if (dbFlag(1) == 0)
#endif

typedef struct 
{
  s8 b[256];
} B;
extern s32 execEnv_cdvd_media_type;
extern s32 D_0058B4E8;
extern s32 D_0058B520;
extern s32 D_0058B500;
extern s32 D_0058B508;
extern s32 D_0058B510;
extern u8 D_0117D640[];
extern u8 D_0116F640[];
extern u8 D_01179640[];
extern u8 D_0116EE40[];
extern u8 D_01173640[];
extern u8 D_0117B640[];
extern u8 D_01176640[];
extern u8 D_01178640[];
extern B D_00366580;
s32 GetThreadId(void);
void ChangeThreadPriority(s32, s32);
void utilExclInit(void);
void shSyncVEndInit(void);
void shSyncVStartInit(void);
void shCdInitR(s32, s32);
void systemRebootIop(s32);
void shSifInit(void);
void shIopReplaceMod(void *);
void wrapPrintFlush(void);
void fsInit(s32, void *, s32, void *, s32);
void lisInit(s32, void *, s32, void *, s32);
void fcSifInit(void);
s32 fcIopLoadMod(void *);
void iop_mem_check_break(s32);
s32 dbFlag(s32);
void fcHdInit(s32);
void fcDiskSelect(s32);
void fcExecDevSelect(s32);
void fcSetParamForSystemCnf(s32);
void fsSync(s32, s32);
void shPathMakeIop(void *, void *);
void shCdSearchFile();
void shCdSync(s32);
void shSdTransferToSpu(s32, s32, void *);
void shSdSifInit(void);
void threadVbeLoopStart(void *, s32, s32, s32, s32);
void fcCdInitW(s32, void *, s32);
void fcCdCheckDisk(s32);
s32 dbReadTestFiles(void);
void ThreadVbeStart(void *, s32, s32, s32, s32);
void ThreadVbsStart(void *, s32, s32, s32, s32);
s32 init_sh2_filesys(void)
{
  s32 fid;
  s32 mmode;
  s32 sect;
  B buf;
  void *path;
  s32 fp[12];
  ChangeThreadPriority(GetThreadId(), 0x20);
  utilExclInit();
  shSyncVEndInit();
  shSyncVStartInit();
  mmode = 2;
  if (execEnv_cdvd_media_type)
    mmode = 1;
  shCdInitR(0, mmode);
  systemRebootIop(mmode);
  if (D_0058B4E8 == 0)
  {
    shSifInit();
    shIopReplaceMod("iop/modules/ioprp" V2001("242", "") ".img");
    D_0058B4E8 = 1;
    shCdInitR(0, mmode);
  }
  wrapPrintFlush();
  fsInit(0x1C, D_0117D640, 0x2000, D_0116F640, 0x2000);
  lisInit(0x1E, D_01179640, 0x2000, D_0116EE40, 0x800);
  fcSifInit();
  fcIopLoadMod("iop/modules/sio2man.irx");
  fcIopLoadMod("iop/modules/padman.irx");
  fcIopLoadMod("iop/modules/mcman.irx");
  fid = fcIopLoadMod("iop/modules/mcserv.irx");
  iop_mem_check_break(fid);
  EU_TEST
  {
    fcIopLoadMod("iop/modules/libsd.irx");
    fcIopLoadMod("iop/modules/sdrdrv.irx");
  }
  EU_TEST
  {
    fcIopLoadMod((D_0058B520) ? ("iop/sound/sd_hd.irx") : ("iop/sound/sd_cd.irx"));
  }
  EU_TEST
  {
    fcIopLoadMod("iop/sound/sdstr.irx");
    fcIopLoadMod((D_0058B520) ? ("iop/sound/soundhd.irx") : ("iop/sound/soundcd.irx"));
  }
  fcHdInit(1);
  fcDiskSelect(D_0058B500 & 3);
  fcExecDevSelect(D_0058B508 & 3);
  fcSetParamForSystemCnf(D_0058B510);
  fsSync(0, -1);
  if (dbFlag(1) == 0)
  {
    buf = D_00366580;
    shPathMakeIop(&buf, "iop/sound/sound.dat");
    if (D_0058B520 == 0)
    {
      shCdSearchFile(fp, &buf);
      sect = fp[0];
      path = 0;
    }
    else
    {
      sect = 0;
      path = &buf;
    }
    shCdSync(0);
    shSdTransferToSpu(sect, mmode, path);
    shSdSifInit();
    shCdSync(0);
    threadVbeLoopStart(D_01173640, 0x1000, 0xA, 0, -1);
  }
  fcCdInitW(8, D_0117B640, 0x2000);
  fcCdCheckDisk(1);
  fid = dbReadTestFiles();
  ThreadVbeStart(D_01176640, 0x2000, 4, 0, -1);
  ThreadVbsStart(D_01178640, 0x1000, 2, 0, -1);
  return fid;
}
