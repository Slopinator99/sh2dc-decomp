/* CFLAGS: -O2,p */
#include "version.h"

#pragma opt_common_subs on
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
M2C_UNK func_00143ED0();
M2C_UNK func_001D16A0();
s8 *func_001D1790();
extern s32 D_01137BB0[];
void func_001D78B0(void)
{
  s16 temp_a1;
  s16 temp_a2;
  s32 *temp_v1;
  s8 *temp_s0;
  s8 *var_a0;
  func_00143ED0();
  var_a0 = func_001D1790();
  while (var_a0 != ((void *) 0))
  {
    temp_s0 = *((s8 **) (((s8 *) var_a0) + 0x1DC));
    temp_a1 = *((s16 *) (((s8 *) var_a0) + 0x10));
    if ((((V2001((temp_a1 != 0x10E) &&, ) (temp_a1 != 0x100)) && (temp_a1 != 0x101)) && (temp_a1 != 0x105)) && ((temp_a1 < 0x800) || (temp_a1 > V2001S(0x80B, 0x80B, 0x809))))
    {
      if (((temp_a1 >> 8) == 2) && ((*((f32 *) (((s8 *) var_a0) + 0x164))) == 0.0f))
      {
        ;
        D_01137BB0[(*((s16 *) (((s8 *) var_a0) + 0x12))) >> 5] |= 1 << ((*((s16 *) (((s8 *) var_a0) + 0x12))) & 0x1F);
      }
      func_001D16A0(var_a0, 0, 0);
    }
    var_a0 = temp_s0;
  }

}
