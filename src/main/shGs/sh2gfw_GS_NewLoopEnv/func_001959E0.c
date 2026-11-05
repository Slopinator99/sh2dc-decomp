/* sh2gfw_DeclimentLoopCounter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */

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
void sh2gfw_DeclimentLoopCounter(void *arg0)
{
  void *new_var;
  s64 *new_var2;
  s32 temp_v1;
  s8 *new_var3;
  if ((*((s64 *) (((s8 *) arg0) + 0))) != 0)
  {
    new_var3 = (s8 *) arg0;
    temp_v1 = *((s32 *) (new_var3 + 0xC));
    if (temp_v1 == 0)
    {
      *((s32 *) (new_var3 + 0xC)) = 2;
    }
    else
    {
      *((s32 *) (new_var3 + 0xC)) = temp_v1 - 1;
    }
    *((s64 *) (new_var3 + 0)) = (*((s64 *) (new_var3 + 0))) - 1;
    *((s32 *) (new_var3 + 8)) = (*((s32 *) (new_var3 + 8))) - 1;
    return;
  }
  new_var = arg0;
  *((s32 *) (((s8 *) new_var) + 0xC)) = 2;
  *(new_var2 = (s64 *) (((s8 *) new_var) + 0)) = 2;
  *((s32 *) (((s8 *) new_var) + 8)) = 2;
}
