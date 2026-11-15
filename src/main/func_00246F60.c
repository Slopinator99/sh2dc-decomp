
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
s32 func_0029A248();
s32 func_00246F60(s8 *arg0)
{
  int new_var;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  new_var = func_0029A248() & 0xFFFF;
  *((s16 *) (((s8 *) arg0) + 0x16)) = new_var & 1;
  return 1;
}
