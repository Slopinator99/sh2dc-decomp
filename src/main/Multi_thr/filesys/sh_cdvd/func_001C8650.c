/* ___shHdGetFileSize (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, gap) */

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
M2C_UNK func_001C8310();
M2C_UNK func_001C8360();
s32 func_001C84A0();
M2C_UNK func_001C8590();
s32 func_001C85E0();
inline s32 inline_fn(s32 arg0)
{
  return func_001C84A0(arg0, 1);
}

s32 func_001C8650(s32 arg0)
{
  s32 temp_v0;
  s32 var_s0;
  func_001C8310();
  temp_v0 = inline_fn(arg0);
  if (temp_v0 >= 0)
  {
    var_s0 = func_001C85E0(temp_v0, 0, 2);
    if (var_s0 < 0)
    {
      var_s0 = 0;
    }
    func_001C8590(temp_v0);
  }
  else
  {
    var_s0 = -1;
  }
  func_001C8360();
  return var_s0;
}
