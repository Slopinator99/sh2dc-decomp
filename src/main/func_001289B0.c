/* LightSetFalloff (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */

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
unsigned long func_00128210();
void func_001289B0(f32 fparg0, f32 fparg1)
{
  void *temp_v0;
  void *new_var;
  temp_v0 = (new_var = func_001281A0());
  *((f32 *) (((s8 *) new_var) + 0x70)) = fparg0;
  *((f32 *) (((s8 *) temp_v0) + 0x74)) = fparg1;
 do { } while (0);
  func_00128210(temp_v0);
}
