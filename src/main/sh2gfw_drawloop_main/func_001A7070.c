/* draw_main (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
M2C_UNK func_0013D380();
M2C_UNK sh2gfw_test_shcamera_main();
M2C_UNK Exec_PostDraw_OVfunc();
s32 func_001817E0();
M2C_UNK sh2gfw_Set_JmsSpot_OnOrOff();
M2C_UNK func_001A6FD0();
M2C_UNK Noise_and_FontDraw();
M2C_UNK Calc_Set_Matrix();
M2C_UNK kari_setdmatag_and_draw();
M2C_UNK Draw_Character_And_Shadow();
M2C_UNK Spack_All_Draw();
M2C_UNK fjMoveEffect();
M2C_UNK HH_Effect_Object_SPK_Texture_Post();
M2C_UNK func_00284970();
extern s64 D_01101BB0;
void draw_main(void)
{
  func_0013D380(*((volatile s32 *) 0x10000000), 8);
  sh2gfw_test_shcamera_main();
  func_001A6FD0();
  *((volatile s32 *) 0x10000800) = 0;
  Calc_Set_Matrix();
  sh2gfw_Set_JmsSpot_OnOrOff();
  func_00284970();
  kari_setdmatag_and_draw();
  Draw_Character_And_Shadow();
  fjMoveEffect();
  HH_Effect_Object_SPK_Texture_Post();
  Spack_All_Draw();
  Exec_PostDraw_OVfunc();
  if (func_001817E0() == 0)
  {
    Noise_and_FontDraw(0);
  }
  D_01101BB0 = (*((volatile s32 *) 0x10000800)) & 0xFFFFFFFFu;
}
