/* MemShareGetBgLoadSectionWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */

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
extern s32 D_003A85D0[8];
extern s32 D_003A85F0[8];
s32 func_002891D0(s32 i)
{
  s32 new_var;
  s32 *p;
  s32 v;
  s32 a;
  i *= 4;
  p = (s32 *) (((s32) D_003A85F0) + (new_var = i));
  a = *p;
  v = *((s32 *) (((s32) D_003A85D0) + i));
  if (a != v)
  {
    *p = v;
  }
  return a;
}
