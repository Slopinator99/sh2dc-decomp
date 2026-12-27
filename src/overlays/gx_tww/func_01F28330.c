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
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_19A640(int sd_no);
int func_1B5D30(int kind, int message);
extern f32 D_01F2DF30;
s32 func_01F28330(void)
{
  s32 temp_v0;
  int new_var2;
  int new_var;
  f32 *new_var3;
  temp_v0 = func_1B5D30(V2001(0xE, 0xC), 0x47);
  if (temp_v0 != 0)
  {
    new_var2 = 0 & 0xFFFFFFFFFFFFFFFF;
    func_19A640(0x4269);
    new_var = ((new_var2 & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF;
    func_198B10(0x426A, 1.0f, new_var3 = &D_01F2DF30, new_var);
  }
  return temp_v0;
}
