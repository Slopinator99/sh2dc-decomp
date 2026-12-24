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
typedef struct 
{
  u8 p[6];
  s16 x6;
  s8 x8;
  s8 x9;
} T;
T *func_00181740(void);
void func_00181510(void)
{
  T *p = func_00181740();
  p->x9 *= 0.5f;
  p->x8 *= 0.5f;
  p->x6 *= 0.5f;
}
