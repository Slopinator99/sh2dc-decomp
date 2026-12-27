/* CC: ee-gcc -O2 -G8 */
#include "version.h"
#include "scf_2001.h"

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
s32 func_002BD298(s32 arg0)
{
  u32 temp_v0;
  unsigned char new_var;
  temp_v0 = arg0 & 0xFF;
  SCF_ASSERT(temp_v0 < 154, 294, scf_bin_max)
  new_var = (temp_v0 >> 4) * 6;
  return (temp_v0 - new_var) & 0xFF;
}
