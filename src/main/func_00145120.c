/* CFLAGS: -O1,p */
/* enAddEnduranceDT (src/Enemy/en_common.c, beta debug symbols, exact) */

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
f32 func_00206960();
void func_00145120(void *arg0, f32 fparg0)
{
  f32 temp_f1;
  f32 temp_f1_2;
  f32 var_f0;
  f32 new_var;
  void *temp_s0;
  temp_s0 = (void *) ((*((s32 *) (((s8 *) arg0) + 0x20))) + 0x110);
  var_f0 = (*((f32 *) (((s8 *) arg0) + 0x50))) + (fparg0 * func_00206960());
  temp_f1 = *((f32 *) (((s8 *) arg0) + 0x54));
  if (!(var_f0 <= temp_f1))
  {
    var_f0 = temp_f1;
  }
  temp_f1_2 = *((f32 *) (((s8 *) temp_s0) + 0x54));
  temp_f1 = temp_f1_2;
  if (!(var_f0 <= temp_f1_2))
  {
    new_var = temp_f1;
    var_f0 = new_var;
  }
  *((f32 *) (((s8 *) arg0) + 0x50)) = var_f0;
}
