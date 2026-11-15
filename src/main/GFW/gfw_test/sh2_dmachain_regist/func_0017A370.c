/* sh2gfw_setEND_chain (src/GFW/gfw_test/sh2_dmachain_regist.c, beta debug symbols, exact) */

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
void sh2gfw_setEND_chain(s8 **arg0)
{
  s8 *new_var;
  s8 *temp_a1;
  temp_a1 = *arg0;
  *((s32 *) (((s8 *) temp_a1) + 0)) = 0x70000000;
  new_var = temp_a1;
  *((s32 *) (((s8 *) new_var) - -4)) = 0;
  *((s64 *) (((s8 *) new_var) + 8)) = 0;
  *arg0 = (temp_a1 = new_var + 0x10);
}
