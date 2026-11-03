/* utilHeapInit (src/Heap/utilheap.c, beta debug symbols, exact) */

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
s32 func_0018AE20(u32 arg0, s32 arg1)
{
  s32 temp_v0;
  s32 temp_v1_2;
  u32 temp_v1;
  if (arg0 < 0x100000)
  {
    return 0;
  }
  temp_v0 = (arg0 + 0xF) & (~0xF);
  temp_v1 = ((arg0 + arg1) & (~0xF)) - temp_v0;
  if (temp_v1 < 0x100)
  {
    return 0;
  }
  *((u32 *) (((s8 *) temp_v0) + 0)) = temp_v1;
  temp_v1 = temp_v1 - 0x20;
  *((s32 *) (((s8 *) temp_v0) + 4)) = temp_v1;
  temp_v1_2 = temp_v0 + 0x10;
  *((s32 *) (((s8 *) temp_v0) + 0x10)) = temp_v1;
  *((s32 *) (((s8 *) temp_v0) + 0x14)) = 0;
  *((s32 *) (((s8 *) temp_v0) + 8)) = temp_v1_2;
  *((s32 *) (((s8 *) temp_v0) + 0xC)) = temp_v1_2;
  *((s32 *) (((s8 *) temp_v0) + 0x1C)) = 0;
  *((s32 *) (((s8 *) temp_v0) + 0x18)) = 0;
  return temp_v0;
}
