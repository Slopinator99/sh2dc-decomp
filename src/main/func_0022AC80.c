/* mcSaveIconSys (src/MC/mc.c, beta debug symbols, align) */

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
M2C_UNK func_00225270();
void func_0022AC80(s32 arg0, s64 arg1)
{
  s64 new_var;
  new_var = (new_var = arg1 << 0x38) >> 0x38;
  func_00225270(7, arg0, new_var);
}
