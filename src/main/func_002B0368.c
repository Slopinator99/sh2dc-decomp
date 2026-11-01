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
s32 func_00298420(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_003B09EC;
extern M2C_UNK *D_003B1264;
extern M2C_UNK D_01F21368;
s32 func_002B0368(void)
{
  M2C_UNK *new_var;
  s32 var_s2;
  var_s2 = 0;
  new_var = &D_003B09EC;
  if ((func_00298420(&D_01F21368, new_var, 4) != 0) && (func_00298420(&D_01F21368, D_003B1264, 4) != 0))
  {
    var_s2 = func_00298420(new_var, D_003B1264, 4) != 0;
  }
  return var_s2;
}
