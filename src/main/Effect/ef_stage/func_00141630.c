/* SetBloodSprayGravityParam (src/Effect/ef_stage.c, beta debug symbols, exact) */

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
f32 EFCTGetPassingTimePerFrame();
inline float inline_fn(f32 arg0, f32 arg1)
{
  return arg0 * arg1;
}

void SetBloodSprayGravityParam(void *arg0)
{
  f32 temp_f1;
  f32 temp_f20;
  f32 *new_var;
  temp_f20 = (*((s16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x58)))) + 2))) + 1;
  temp_f1 = inline_fn(temp_f20, EFCTGetPassingTimePerFrame());
  *(new_var = (f32 *) (((s8 *) arg0) + 0x24)) = (*((f32 *) (((s8 *) arg0) + 0x24))) + inline_fn(inline_fn(35.0, temp_f1), temp_f1);
}
