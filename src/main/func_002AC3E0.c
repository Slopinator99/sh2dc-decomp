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
void func_002AC3E0(void *arg0, s32 arg1)
{
  M2C_UNK *new_var;
  void *temp_v0;
  void *var_a0;
  void *var_v1;
  func_002B1AE0();
  *((s32 *) (((s8 *) arg0) + 0)) = arg1;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
  new_var = &D_01F1FB80;
  if ((*((void **) (((s8 *) (&D_01F1FB80)) + 0x28))) == ((void *) 0))
  {
    *((void **) (((s8 *) new_var) + 0x28)) = arg0;
  }
  else
  {
    var_a0 = *((void **) (((s8 *) (&D_01F1FB80)) + 0x28));
    var_v1 = *((void **) (((s8 *) var_a0) + 0x14));
    if (var_v1 != ((void *) 0))
    {
      do
      {
        var_a0 = var_v1;
        temp_v0 = *((void **) (((s8 *) var_a0) + 0x14));
        var_v1 = temp_v0;
      }
      while (temp_v0 != ((void *) 0));
    }
    *((void **) (((s8 *) var_a0) + 0x14)) = arg0;
  }
  func_002B1B28();
}
