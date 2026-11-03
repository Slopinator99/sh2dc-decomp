/* enREDSetDamage (src/Enemy/en_red.c, beta debug symbols, fill) */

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
M2C_UNK func_00145010();
s32 func_001453B0();
int func_00145410();
s32 func_00145DC0();
M2C_UNK func_00165270();
s32 func_00164550(void *arg0)
{
  s8 *new_var;
  f32 temp_f0;
  func_00165270();
  if ((*((s8 *) (((s8 *) arg0) + 4))) != 2)
  {
    temp_f0 = (*((f32 *) (((s8 *) arg0) + 0x50))) - (*((f32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x20)))) + 0x138)));
    new_var = (s8 *) arg0;
    *((f32 *) (new_var + 0x50)) = temp_f0;
    if (temp_f0 < 0.0f)
    {
      *((f32 *) (new_var + 0x50)) = 0.0f;
    }
    *((f32 *) (((s8 *) (*((void **) (new_var + 0x20)))) + 0x138)) = 0.0f;
    goto block_11;
  }
  if ((func_001453B0(arg0) != 0) && (func_00145DC0() == 2))
  {
    *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x20)))) + 0x16C)) = 0;
    *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x20)))) + 0x164)) = 0;
  }
  if ((*((s8 *) (((s8 *) arg0) + 8))) == 0xE)
  {
    *((f32 *) (((s8 *) arg0) + 0x50)) = 0.0f;
  }
  func_00145010(arg0);
  if (func_00145410(arg0) != 0)
  {
    return 1;
  }
  block_11:
  return 0;

}
