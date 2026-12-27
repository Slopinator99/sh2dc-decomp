#include "version.h"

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
M2C_UNK func_00113A90();
M2C_UNK func_00113B40();
M2C_UNK func_002872C0();
extern s32 D_003FFC14;
extern f32 D_003FFC74;
void func_0027C050(void)
{
  func_002872C0(0x2B24);
  func_002872C0(0x2B25);
  func_002872C0(0x2B27);
  D_003FFC14 = 0;
#ifndef VERSION_2001
  if (D_003FFC74)
  {
    func_00113A90();
    func_00113B40();
  }
#endif
}
