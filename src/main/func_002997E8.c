/* CC: ee-gcc -O2 -G0 */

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
M2C_UNK func_00299760(s32, s32);
extern s32 D_003AE98C;
void func_002997E8(s32 arg0)
{
  s32 *new_var2;
  s32 new_var;
  new_var2 = &arg0;
  new_var = D_003AE98C;
  func_00299760(new_var, *new_var2);
}
