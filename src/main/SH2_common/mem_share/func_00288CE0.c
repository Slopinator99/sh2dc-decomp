/* MemShareAllocateTitleMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */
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
M2C_UNK func_001C6B10();
M2C_UNK func_00288B40();
M2C_UNK func_00288BD0();
M2C_UNK func_002890C0();
extern s32 D_003A8584;
extern s8 *D_003A8588;
extern s8 *D_003A858C;
extern s8 *D_003A8590;
extern s8 *D_003A8594;
extern s8 *D_003A8598;
extern s8 D_013CAA80[];
void func_00288CE0(void)
{
  s8 *new_var;
  s32 st;
  st = D_003A8584;
  if ((st == 2) || (st == 3))
  {
    func_002890C0(0);
  }
  if (D_003A8584 == 0)
  {
    D_003A8584 = 1;
    func_001C6B10(0, -1);
    func_00288B40();
    func_00288BD0(0);
    D_003A8588 = (new_var = D_013CAA80);
    D_003A858C = new_var + 0x1F5400;
    D_003A8590 = new_var + 0x3D5400;
    D_003A8594 = new_var + 0x455400;
    D_003A8598 = new_var + V2001(0x52EC00, 0x52DC00);
  }
}
