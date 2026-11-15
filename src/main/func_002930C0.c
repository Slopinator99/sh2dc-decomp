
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
s32 func_0025CCE0();
s32 func_0025D1E0();
M2C_UNK func_0025D480();
M2C_UNK func_0025D4E0();
M2C_UNK func_002BCCD0();
M2C_UNK func_002BCED0();
s32 func_002930C0(void)
{
  long new_var;
  s32 temp_s0;
  temp_s0 = func_0025D1E0();
  new_var = (0x80 & 0xFFFF) & 0xFFFF;
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_0025CCE0(0x16, 0));
  func_002BCED0(temp_s0, 0x42, ((((((new_var & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) << 0x20) | 0x48);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
