/* CFLAGS: -O1,p */
#include "jp_as_eu.h"
#include "version.h"
/* pssAudioColdInit (src/movie/pss_audiodec.c, beta debug symbols, gap) */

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
s32 func_001DAA30();
M2C_UNK func_0027E4C0();
M2C_UNK func_00298670();
s32 func_002AFFF0();
extern M2C_UNK D_01221E80;
void func_0027DBE0(s8 *arg0, s32 arg1)
{
  s32 new_var;
  M2C_UNK *new_var2;
  new_var = arg1;
  *((s32 *) (((s8 *) arg0) + 0x44)) = func_002AFFF0(new_var);
  *((s32 *) (((s8 *) arg0) + 0x58)) = func_002AFFF0(0x1000);
  func_00298670(&D_01221E80, 0, 0x1000);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
  if (!func_001DAA30(1))
#endif
  {
    new_var2 = &D_01221E80;
    func_0027E4C0(*((s32 *) (((s8 *) arg0) + 0x58)), new_var2, 0x1000);
  }
}
