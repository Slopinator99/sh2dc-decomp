/* CC: ee-gcc -O1 -G8 */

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
void func_002B7258(void *arg0, s32 arg1)
{
  s32 temp_a0;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_a0;
  s32 var_a3;
  var_a3 = 0;
  var_a0 = 0;
  if (((*((s32 *) (((s8 *) arg0) + 0x150))) != 3) && (arg1 != 0))
  {
    if (arg1 < 0)
    {
      var_a3 = (*((s32 *) (((s8 *) arg0) + 0x854))) == 0;
    }
    *((s32 *) (((s8 *) arg0) + 0x854)) = 0;
    var_a0 = arg1;
  }
  ;
  *((s32 *) (((s8 *) arg0) + 0x1AC)) = arg1;
  *((s32 *) (((s8 *) arg0) + 0x1AC)) = (*((s32 *) (((s8 *) arg0) + 0x84C))) + (*((s32 *) (((s8 *) arg0) + 0x1AC)));
  if ((var_a3 != 0) && (var_a0 >= arg1))
  {
    *((s32 *) (((s8 *) arg0) + 0x1AC)) = ((*((s32 *) (((s8 *) arg0) + 0x84C))) + arg1) + 0x400;
  }
  temp_v0 = *((s32 *) (((s8 *) arg0) + 0x850));
  temp_a0 = *((s32 *) (((s8 *) arg0) + 0x1AC));
  *((s32 *) (((s8 *) arg0) + 0x850)) = (temp_v0 < temp_a0) ? (temp_a0) : (temp_v0);
}
