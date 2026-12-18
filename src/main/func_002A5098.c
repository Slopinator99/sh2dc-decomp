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
s32 func_002A5B00(s32);
char func_002B1AE0(void);
void func_002B1B28(void);
extern s32 D_01F1D1C0;
s32 func_002A5098(s32 arg0)
{
  s32 old;
  if (func_002A5B00(1) != 0)
  {
 do { } while (0); return 0;
  }
  func_002B1AE0();
  old = D_01F1D1C0;
  D_01F1D1C0 = arg0;
  func_002B1B28();
  return old;
}
