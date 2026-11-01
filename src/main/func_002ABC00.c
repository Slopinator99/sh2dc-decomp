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
s32 func_002ABC00(void *arg0)
{
  s8 *new_var;
  int new_var2;
  s32 temp_hi;
  temp_hi = (*((s32 *) (((s8 *) arg0) + 0x24))) % (*((s32 *) (((s8 *) arg0) + 0x18)));
  new_var = (s8 *) arg0;
  new_var2 = (*((s32 *) (new_var + 0x14))) + (temp_hi << 6);
  *((s32 *) (new_var + 0x24)) = temp_hi + 1;
  return new_var2;
}
