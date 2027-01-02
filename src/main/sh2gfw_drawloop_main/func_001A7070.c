/* draw_main (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

s32 emptyStub13D5();
s32 sh2gfw_test_shcamera_main();
s32 Exec_PostDraw_OVfunc();
s32 filterIsActive();
s32 sh2gfw_Set_JmsSpot_OnOrOff();
s32 stageCallPreDraw();
s32 Noise_and_FontDraw();
s32 Calc_Set_Matrix();
s32 kari_setdmatag_and_draw();
s32 Draw_Character_And_Shadow();
s32 Spack_All_Draw();
s32 fjMoveEffect();
s32 HH_Effect_Object_SPK_Texture_Post();
s32 parallelLightUpdate();
extern s64 D_01101BB0;
void draw_main(void)
{
  emptyStub13D5(*((volatile s32 *) 0x10000000), 8);
  sh2gfw_test_shcamera_main();
  stageCallPreDraw();
  *((volatile s32 *) 0x10000800) = 0;
  Calc_Set_Matrix();
  sh2gfw_Set_JmsSpot_OnOrOff();
  parallelLightUpdate();
  kari_setdmatag_and_draw();
  Draw_Character_And_Shadow();
  fjMoveEffect();
  HH_Effect_Object_SPK_Texture_Post();
  Spack_All_Draw();
  Exec_PostDraw_OVfunc();
  if (filterIsActive() == 0)
  {
    Noise_and_FontDraw(0);
  }
  D_01101BB0 = (*((volatile s32 *) 0x10000800)) & 0xFFFFFFFFu;
}
