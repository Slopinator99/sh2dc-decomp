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
void func_002966D8(void *, M2C_UNK, M2C_UNK, void *);
extern M2C_UNK func_00296880;
void func_002968A0(void *arg0)
{
  void *new_var;
  void *temp_s1;
  temp_s1 = arg0 + 0x1E4;
  *((M2C_UNK **) (((s8 *) arg0) + 0x3C)) = &func_00296880;
  *((s32 *) (((s8 *) arg0) + 0x38)) = 1;
  new_var = arg0;
  func_002966D8(temp_s1, 4, 0, arg0);
  func_002966D8(arg0 + 0x23C, 9, 1, new_var);
  func_002966D8(arg0 + 0x294, 0xA, 2, arg0);
  *((void **) (((s8 *) arg0) + 0x1E0)) = temp_s1;
  *((s32 *) (((s8 *) arg0) + 0x1DC)) = 3;
  *((s32 *) (((s8 *) arg0) + 0x1D8)) = 0;
}
