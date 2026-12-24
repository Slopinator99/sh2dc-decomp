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
  s32 x0;
  s32 *id;
  u8 p8[0x984];
  u8 *q;
  u8 p990[0x110];
  f32 a[4];
  f32 pAB0[8];
  f32 b[4];
  f32 c[4];
  u8 pAF0[0x1A0];
} Bm;
extern Bm D_00E82D80[5];
void func_002BDDA8(f32 *, void *, f32 *);
void func_002BDCD0(f32 *, f32 *);
s32 func_0017C200(s32 mapidno, f32 *jv)
{
  Bm *pB;
  s32 slot;
  for (slot = 0; slot < 5; slot++)
  {
    pB = &D_00E82D80[slot];
    if (pB->id && ((*pB->id) == mapidno))
    {
      func_002BDDA8(pB->b, pB->q + 0x30, jv);
      func_002BDCD0(pB->c, pB->a);
      return 1;
    }
  }

  return 0;
}
