/* CC: ee-gcc -O2 -G8 */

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
M2C_UNK func_00297748();
s64 func_0029F768();
volatile int func_0029B070(s8 *arg0, s32 arg1, s32 arg2)
{
  s8 *new_var;
  new_var = arg0;
  if ((*((u16 *) (((s8 *) arg0) + 0xC))) & 0x100)
  {
    func_00297748(*((s32 *) (((s8 *) arg0) + 0x54)), *((s16 *) (((s8 *) new_var) + 0xE)), 0, 2);
  }
  *((u16 *) (((s8 *) arg0) + 0xC)) = (*((u16 *) (((s8 *) new_var) + 0xC))) & 0xEFFF;
  return (func_0029F768(*((s32 *) (((s8 *) new_var) + 0x54)), *((s16 *) (((s8 *) new_var) + 0xE)), arg1, arg2) << 0x20) >> 0x20;
}
