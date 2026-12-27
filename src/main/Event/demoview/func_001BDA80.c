/* CFLAGS: -O2,p */
#include "version.h"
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
#pragma fast_fptosi on
typedef struct 
{
  u16 x0;
  u16 x2;
} Sb;
extern s32 D_01144F90;
extern s32 D_011444F0;
extern s32 D_011444E0;
extern f32 D_011444C8;
extern f32 D_011444E8;
extern u8 D_01236267;
extern Sb *D_011444F8;
extern u8 D_003C3CC0[];
extern u8 D_011C1E80[];
s32 func_00287330(void);
void func_00287220(s32, s32, s32, s32);
f32 func_00206960(void);
void func_001EA410(void *, ...);
void func_001BE010(void);
void func_001C4030(void *, u16);
static inline s32 ftoi(register f32 f) { register s32 r; asm { ASM_NOREORDER
 cvt.w.s f, f
 mfc1 r, f
 ASM_REORDER
 } return r; }
f32 func_001BDA80(void)
{
  if (D_01144F90 == 0)
    return 0.0f;
  if ((D_011444F0 == 0) && ((func_00287330() & 0xF0) == 0))
  {
    D_01144F90 = 0;
    return D_011444C8;
  }
  if (D_011444F0 != 0)
  {
    if ((func_00287330() & 0xF0) == 0)
    {
      func_00287220(0x3F4, 0, 0, 0);
      func_00287220(D_011444F0, 0, 0, 0);
    }
    D_011444F0 = 0;
  }
  if (0.0f == D_011444C8)
  {
    D_011444E8 += func_00206960();
    if (((func_00287330() & 0xF0) != 0x40) && ((func_00287330() & 0xF0) != 0x50))
      return 0.0f;
    func_001EA410(D_003C3CC0, D_011444E8);
    func_00287220(0x3F7, 0, 0, 0);
  }
  D_011444C8 += 30.0f * func_00206960();
  if ((D_01144F90 < 0) || (D_01236267 == 0))
    return D_011444C8;
  if (ftoi(D_011444C8) > D_011444F8->x2)
  {
    func_001BE010();
    D_011444F8++;
    D_011444E0 = 0;
  }
  if ((ftoi(D_011444C8) > D_011444F8->x0) && (D_011444E0 == 0))
  {
    {
      s32 t80_ = D_01144F90;
      func_001C4030(D_011C1E80, t80_);
    }
    D_01144F90++;
    D_011444E0 = 1;
  }
  return D_011444C8;
}
