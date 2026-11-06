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
M2C_UNK func_002B1AE0();
M2C_UNK func_002B1B28();
extern M2C_UNK D_01F1FB80;
s8 *func_002AC5E0(s8 *arg0)
{
  s8 *temp_v0;
  int new_var;
  s8 *var_s0;
  M2C_UNK *new_var2;
  s8 *var_v1;
  func_002B1AE0();
  new_var = 0x14;
  new_var2 = &D_01F1FB80;
  var_s0 = *((s8 **) (((s8 *) (&D_01F1FB80)) + 0x28));
  if (var_s0 == arg0)
  {
    *((s8 **) (((s8 *) new_var2) + 0x28)) = *((s8 **) (((s8 *) var_s0) + 0x14));
  }
  else
    if (var_s0 != ((void *) 0))
  {
    var_v1 = *((s8 **) (((s8 *) var_s0) + 0x14));
    if (var_v1 != arg0)
    {
 do { loop_5: var_s0 = var_v1; if (var_s0 != ((void *) 0)) { temp_v0 = *((s8 **) (((s8 *) var_s0) + 0x14)); var_v1 = temp_v0; if (temp_v0 == arg0) { goto block_7; } goto loop_5; } } while (0);
    }
    else
    {
      block_7:
      *((s32 *) (((s8 *) var_s0) + 0x14)) = *((s32 *) (((s8 *) arg0) + new_var));

    }
  }
  func_002B1B28();
  return var_s0;
}
