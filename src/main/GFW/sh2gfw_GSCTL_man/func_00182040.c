/* CFLAGS: -O2,p */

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
extern s8 *D_00E754B0;
extern s8 *D_00E754B4;
typedef struct 
{
  s32 a;
  s32 b;
  s64 c;
} T;
s8 *func_00182040(void)
{
  T *p;
  s8 *r;
  r = D_00E754B4;
  p = (T *) r;
  p->a = 0x70000000;
  p->b = 0;
  p->c = 0;
  D_00E754B4 = (s8 *) (p + 1);
  r = D_00E754B0;
  D_00E754B0 = D_00E754B4;
  return r;
}
