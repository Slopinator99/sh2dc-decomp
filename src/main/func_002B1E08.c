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
M2C_UNK func_002A8C70(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_002B1E00();
void func_002B1E08(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3)
{
  M2C_UNK new_var;
  M2C_UNK new_var2;
  M2C_UNK *new_var3;
  new_var = arg3;
  func_002B1E00();
  new_var3 = &arg1;
  func_002A8C70(arg0, *new_var3, new_var2 = arg2, new_var);
}
