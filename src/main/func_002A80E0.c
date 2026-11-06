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
M2C_UNK func_002A78E8();
M2C_UNK func_002A7D60();
void func_002A80E0(s32 arg0, s32 arg1)
{
  s32 temp_s0;
  s32 *new_var;
  temp_s0 = arg1 & 1;
  func_002A78E8((temp_s0 * 0x28) + arg0);
  new_var = &arg0;
  if (temp_s0 != 0)
  {
    func_002A7D60((*new_var) + 0x140);
    return;
  }
  func_002A7D60((*new_var) + 0x50);
}
