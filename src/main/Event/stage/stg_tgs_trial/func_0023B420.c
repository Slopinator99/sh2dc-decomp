/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "sh2_types.h"

#pragma fast_fptosi on
#pragma global_optimizer off
extern u32 D_011377B0;
extern f32 D_01137700;
extern s32 D_011444C0;
extern s32 D_0037E910[4][4];
extern s32 D_0037E914[4][4];
extern s32 D_0037E918[4][4];
extern s32 D_0037E91C[4][4];
extern s32 D_0037E950[4][2];
extern s32 D_0037E954[4][2];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(void *, s32);
void PictureDraw(PicDraw_Data *);
s32 EvProgElevatorButtonLight(void)
{
  PicDraw_Data pic;
  s32 no;
  s32 alp;
  if ((D_011377B0 >> 23) & 1)
  {
    {
      s32 b_ = (D_011377B0 >> 19) & 1;
      no = 3;
      switch (b_)
      {
        case 0:
          no = 0;

      }

    }
  }
  else
    if ((D_011377B0 >> 22) & 1)
  {
    if ((D_011377B0 >> 18) & 1)
      no = 3;
    else
      no = 1;
  }
  else
  {
    no = 2;
  }
  if (D_01137700 < 0.5f)
    alp = (s32) (256.0f * D_01137700);
  else
    alp = (s32) (256.0f - (256.0f * D_01137700));
  PictureLoadImage(D_011444C0, 2, -1, -1);
  shQzero(&pic, 0x44);
  pic.ap = (struct sh2gfw_AREA_HEAD *)D_011444C0;
  pic.tex = -1;
  pic.clut = -1;
  pic.status |= 1;
  pic.x0 = D_0037E950[no][0];
  pic.y0 = D_0037E954[no][0];
  pic.x1 = ((s16) D_0037E950[no][0]) + ((((s16) D_0037E918[no][0]) - ((s16) D_0037E910[no][0])) << 4);
  pic.y1 = ((s16) D_0037E954[no][0]) + ((((s16) D_0037E91C[no][0]) - ((s16) D_0037E914[no][0])) << 4);
  pic.status |= 2;
  pic.us0 = D_0037E910[no][0] << 4;
  pic.vt0 = D_0037E914[no][0] << 4;
  pic.us1 = (D_0037E918[no][0] - 1) << 4;
  pic.vt1 = (D_0037E91C[no][0] - 1) << 4;
  pic.status |= 4;
  pic.otp = 3;
  pic.a = alp;
  pic.alpha_a = 0;
  pic.alpha_b = 1;
  pic.alpha_c = 0;
  pic.alpha_d = 1;
  pic.alpha_fix = 0x80;
  pic.status |= 0x20;
  PictureDraw(&pic);
  return 1;
}
