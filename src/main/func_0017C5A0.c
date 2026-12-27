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
M2C_UNK func_0018E4C0();
void *Get_NowDrawEnvData();
s32 *func_002413B0(M2C_UNK, s32);
#ifdef VERSION_2001
#ifdef VERSION_PAL
#define DRAWN D_PAL_0103A9E0
#else
#define DRAWN D_PAL_01033CD0
#endif
extern s8 DRAWN;
void func_0017C5A0(void)
{
  s8 *q = Get_NowDrawEnvData();
  if (*(s32 *)q == 0xD0005 || *(s32 *)q == 0xD0009)
    return;
  if (q[8] == 0)
  {
    q[8] = -1;
    DRAWN = 0;
  }
}
#else
void func_0017C5A0(void)
{
  s32 temp_a1;
  void *temp_v0;
  s8 *new_var;
  temp_v0 = Get_NowDrawEnvData();
  temp_a1 = *((s32 *) (((s8 *) temp_v0) + 0));
  if ((temp_a1 == 0xD0005) || (temp_a1 == 0xD0009))
  {
    return;
  }
  if ((((*func_002413B0(0xD0005, temp_a1)) & 0xFF0000) != 0x100000) && ((*((s8 *) ((new_var = (s8 *) temp_v0) + 8))) == 0))
  {
    *((s8 *) (((s8 *) temp_v0) + 8)) = -1;
    func_0018E4C0(0);
    func_0018E4C0(1);
  }
}
#endif
