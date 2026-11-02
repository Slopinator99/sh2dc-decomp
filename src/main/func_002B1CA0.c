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
s32 func_002B1CA0(s32 *arg0, s32 *arg1, u32 arg2)
{
  s32 *var_a0;
  int new_var;
  s32 *var_a1;
  s32 temp_v1;
  u32 temp_a2;
  u32 var_a3;
  var_a0 = arg0;
  new_var = 4;
  var_a1 = arg1;
  temp_a2 = (arg2 >> 1) >> 1;
  var_a3 = 0;
  if (temp_a2 != 0)
  {
    do
    {
      temp_v1 = *var_a1;
      new_var = 1;
      var_a3 += new_var;
      var_a1 += new_var;
      *var_a0 = temp_v1;
      var_a0 += new_var;
    }
    while (var_a3 < temp_a2);
  }
  return 0;
}
