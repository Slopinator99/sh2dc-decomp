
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
M2C_UNK func_002B2270();
extern s8 *D_011F3300;
extern s32 D_011F3310;
extern s32 D_011F331C;
void func_0022AAE0(s32 arg0)
{
  int new_var;
  new_var = 0x10000;
  func_002B2270(*(((s8 *) D_011F3300) - -0x2B37B), 0, arg0, 0x202);
  D_011F331C = -1;
  D_011F3310 |= new_var;
}
