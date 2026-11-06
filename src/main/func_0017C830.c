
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
extern M2C_UNK D_0064DE00;
void func_0017C830(s64 arg0, s64 arg1)
{
  s8 *new_var;
  new_var = (s8 *) (&D_0064DE00);
  *((s64 *) (new_var + 8)) = 0x47;
  *((s64 *) (new_var + 0)) = (((((arg0 << 0x20) >> 0x20) << 0xE) | 2) | (((arg1 << 0x20) >> 0x20) << 0xF)) | 0x30000;
}
