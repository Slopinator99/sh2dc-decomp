/* CFLAGS: -O2,p --orig-mfc1 */
/* evDrawCursorFade: a name of ours, the original name is not known */
#pragma global_optimizer off
#include "types.h"
#include "sh2_types.h"

#pragma fast_fptosi on
extern s32 D_01137C50;
extern f32 D_011376F8;
f32 shGetDT(void);
void shQzero(void *, s32);
void PictureDraw(PicDraw_Data *);
s32 spkDmaKick(void);
void d1cSend(s32);
void evDrawCursorFade(void)
{
  PicDraw_Data s;
  if (D_01137C50)
  {
    D_011376F8 += 4.0f * shGetDT();
    if (D_011376F8 > 1.0f)
      D_011376F8 = 1.0f;
  }
  else
  {
    D_011376F8 -= 4.0f * shGetDT();
    if (D_011376F8 < 0.0f)
      D_011376F8 = 0.0f;
  }
  D_01137C50 = 0;
  if (D_011376F8 > 0.0f)
  {
    shQzero(&s, 0x44);
    s.r = 0;
    s.g = 0;
    s.b = 0;
    s.status |= 0x10;
    s.a = 0x80;
    s.alpha_a = 2;
    s.alpha_b = 1;
    s.alpha_c = 2;
    s.alpha_d = 1;
    s.alpha_fix = (s32) (64.0f * D_011376F8);
    s.status |= 0x20;
    s.otp = 8;
    PictureDraw(&s);
  }
  d1cSend(spkDmaKick());
}
