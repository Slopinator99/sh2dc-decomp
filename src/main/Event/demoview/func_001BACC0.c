/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

extern s32 ev_s_step;
extern s32 D_01101BA4;
extern s32 demo_number;
extern s32 D_01144FB8;
extern f32 D_01144FB0;
extern f32 D_011444D0;
void DramaDemoInit(void);
s32 shSdStat(void);
void shSdCall(s32, s32, s32, s32);
void func_001EA410(void *, ...);
f32 shResetDF(void);
f32 shGetDTreal(void);
void shSetDFZero(void);
s32 DdsPlay(DramaDemo_PlayInfo *);
s32 func_001D1100(s32, u64);
void fontClear(void);
s32 DramaDemoMain(DramaDemo_PlayInfo *info)
{
  f32 stop_counter;
  s32 ret;
  if (ev_s_step == 0)
  {
    DramaDemoInit();
    ev_s_step = 1;
  }
  D_01101BA4 |= 0x40;
  demo_number = info->demo_no;
  if (info->stream_no)
  {
    if (!((D_01144FB8 >> 7) & 1))
    {
      if (((shSdStat() & 0xF0) != 0x20) && ((shSdStat() & 0xF0) != 0x40))
      {
        func_001EA410("stream\n");
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(info->stream_no, 0, 0, 0);
      }
      else
      {
        func_001EA410("stat %d\n", shSdStat());
      }
      shResetDF();
      D_01144FB8 |= 0x80;
    }
    else
      if (!((D_01144FB8 >> 8) & 1))
    {
      if (!(D_01144FB0 < info->stream_start))
      {
        if ((shSdStat() & 0xF0) == 0x10)
        {
          shResetDF();
          D_01144FB8 |= 0x100;
        }
        else
          if (((shSdStat() & 0xF0) == 0x40) || ((shSdStat() & 0xF0) == 0x50))
        {
          shSdCall(0x3F7, 0, 0, 0);
          shResetDF();
          D_01144FB8 |= 0x100;
        }
        else
        {
          D_011444D0 += shGetDTreal();
          shSetDFZero();
        }
      }
    }
  }
  ret = DdsPlay(info);
  if (!((D_01144FB8 >> 9) & 1))
  {
    if (func_001D1100(0, 0x40000000000000LL))
    {
      ret = 1;
      fontClear();
      shSdCall(0x3F4, 0, 0, 0);
    }
  }
  return ret;
}
