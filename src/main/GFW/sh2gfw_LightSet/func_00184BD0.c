/* sh2gfw_Set_JmsSpot_OnOrOff (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */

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
s32 func_001BAAB0();
s32 *func_002413B0();
M2C_UNK func_002844C0();
void func_00184BD0(void)
{
  s32 temp_a1;
  int new_var;
  if (func_001BAAB0(0) == 0)
  {
    temp_a1 = *func_002413B0();
    if ((((((((temp_a1 != 0xE0001) && (temp_a1 != 0xD0049)) && (temp_a1 != 0xD0015)) && (temp_a1 != 0xC005B)) && (temp_a1 != 0xB00C1)) && (temp_a1 != 0xB00BD)) && (temp_a1 != 0xB0055)) && (temp_a1 != 0x90054))
    {
      new_var = !temp_a1;
      if (new_var)
      {
      }
      return;
    }
    func_002844C0();
  }
}
