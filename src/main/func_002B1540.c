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
s32 func_002A9480();
M2C_UNK func_002A9490();
M2C_UNK EvProgUseDryCell();
void func_002B1540(void)
{
  int new_var3;
  int new_var2;
  s32 new_var;
  int *new_var5;
  int new_var4;
  new_var = func_002A9480();
  new_var4 = 0;
  if (new_var == 0x02000000)
  {
    EvProgUseDryCell();
    return;
  }
  new_var5 = &new_var3;
  func_002A9490();
  new_var3 = new_var4;
  new_var2 = *new_var5;
 do { } while (new_var2);
}
