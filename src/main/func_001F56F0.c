/* key_check (src/Item/otn_option.c, beta debug symbols, align) */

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
s32 func_001D1100();
s32 func_001F56F0(void)
{
  unsigned int var_s0;
  var_s0 = 0;
  if (func_001D1100(0, 0x1000) != 0)
  {
    var_s0 |= 0x1000;
  }
  if (func_001D1100(0, 0x8000) != 0)
  {
    var_s0 |= 0x8000;
  }
  if (func_001D1100(0, 0x4000) != 0)
  {
    var_s0 |= 0x4000;
  }
  if (func_001D1100(0, 0x2000) != 0)
  {
    var_s0 |= 0x2000;
  }
  if (func_001D1100(0, 0x10000) != 0)
  {
    var_s0 |= 0x10000;
  }
  if (func_001D1100(0, 0x20000) != 0)
  {
    var_s0 |= 0x20000;
  }
  if (func_001D1100(0, 0x40000) != 0)
  {
    var_s0 |= 0x40000;
  }
  if (func_001D1100(0, 0x80000) != 0)
  {
    var_s0 |= 0x80000;
  }
  if (func_001D1100(0, 1) != 0)
  {
    var_s0 |= 1;
  }
  if (func_001D1100(0, 2) != 0)
  {
    var_s0 |= 2;
  }
  if (func_001D1100(0, 8) != 0)
  {
    var_s0 |= 8;
  }
  if (func_001D1100(0, 4) != 0)
  {
    var_s0 |= 4;
  }
  return var_s0;
}
