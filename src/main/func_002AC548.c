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
M2C_UNK func_002B1AE0();
M2C_UNK func_002B1B28();
void *func_002AC548(void *arg0, void *arg1)
{
  void *temp_v0;
  void *var_s0;
  void *var_v1;
  func_002B1AE0();
  var_s0 = *((void **) (((s8 *) arg1) + 8));
  if (var_s0 == arg0)
  {
    *((void **) (((s8 *) arg1) + 8)) = *((void **) (((s8 *) var_s0) + 0x38));
  }
  else
    if (var_s0 != ((void *) 0))
  {
    var_v1 = *((void **) (((s8 *) var_s0) + 0x38));
    if (var_v1 != arg0)
    {
 do { } while (0);
      loop_5:
      var_s0 = var_v1;

      if (var_s0 != ((void *) 0))
      {
        temp_v0 = *((void **) (((s8 *) var_s0) + 0x38));
        var_v1 = temp_v0;
        if (temp_v0 == arg0)
        {
          goto block_7;
        }
        goto loop_5;
      }
    }
    else
    {
      block_7:
      *((s32 *) (((s8 *) var_s0) + 0x38)) = *((s32 *) (((s8 *) arg0) + 0x38));

    }
  }
  func_002B1B28();
  return var_s0;
}
