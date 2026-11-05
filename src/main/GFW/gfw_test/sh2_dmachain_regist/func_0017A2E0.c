/* sh2gfw_registDrawTag (src/GFW/gfw_test/sh2_dmachain_regist.c, beta debug symbols, exact) */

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
void sh2gfw_registDrawTag(s8 **arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s8 *temp_t0;
  s8 *temp_t0_2;
  temp_t0 = *arg0;
  *((s32 *) (((s8 *) temp_t0) + 0)) = 0x20000000;
  *((s32 *) (((s8 *) temp_t0) + 4)) = arg1;
  *((s32 *) (((s8 *) temp_t0) + 8)) = (arg3 & 0xFFFF) | 0x07000000;
  *((s32 *) (((s8 *) temp_t0) + 0xC)) = 0;
  *((s32 *) (((s8 *) (temp_t0_2 = temp_t0)) + 0x10)) = 0x10000002;
  *((s32 *) (((s8 *) temp_t0) + 0x14)) = 0;
  *((s32 *) (((s8 *) temp_t0) + 0x18)) = 0x11000000;
  *((s32 *) (((s8 *) temp_t0) + 0x1C)) = 0x50000002;
  *((s32 *) (((s8 *) temp_t0) + 0x2C)) = 0;
  *((s32 *) (((s8 *) temp_t0) + 0x28)) = 0xE;
  *((s32 *) (((s8 *) temp_t0) + 0x24)) = 0x10000000;
  *((s32 *) (((s8 *) temp_t0) + 0x20)) = 0x8001;
  *((s64 *) (((s8 *) temp_t0) + 0x38)) = 0xF;
  *arg0 = temp_t0 + 0x40;
  temp_t0_2 = (signed char *) (arg1 + (arg2 * 0x10));
  *((s32 *) (((s8 *) temp_t0_2) + 0)) = 0x70000000;
  *((s32 *) (((s8 *) temp_t0_2) + 4)) = 0;
  *((s64 *) (((s8 *) temp_t0_2) + 8)) = 0;
}
