/* LightSetSpread (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */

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
void *func_001281A0();
M2C_UNK func_00128270();
void func_00128A00(f32 fparg0, f32 fparg1)
{
  f32 new_var;
  void *new_var2;
  void *temp_v0;
 new_var = fparg0; do { new_var2 = (temp_v0 = func_001281A0()); *((f32 *) (((s8 *) new_var2) + 0x78)) = new_var; *((f32 *) (((s8 *) temp_v0) + 0x7C)) = fparg1; } while (0);
  func_00128270(new_var2);
}
