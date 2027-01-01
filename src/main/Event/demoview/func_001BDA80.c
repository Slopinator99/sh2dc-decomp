/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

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
extern u8 D_011C1E80[];
s32 shSdStat(void);
void shSdCall(s32, s32, s32, s32);
f32 shGetDT(void);
void func_001EA410(void *, ...);
void fontClear(void);
void fontMessageNum(void *, u16);
static inline s32 ftoi(register f32 f) { register s32 r; asm { ASM_NOREORDER
 cvt.w.s f, f
 mfc1 r, f
 ASM_REORDER
 } return r; }
f32 SubtitlesManager(void)
{
  if (D_01144F90 == 0)
    return 0.0f;
  if ((D_011444F0 == 0) && ((shSdStat() & 0xF0) == 0))
  {
    D_01144F90 = 0;
    return D_011444C8;
  }
  if (D_011444F0 != 0)
  {
    if ((shSdStat() & 0xF0) == 0)
    {
      shSdCall(0x3F4, 0, 0, 0);
      shSdCall(D_011444F0, 0, 0, 0);
    }
    D_011444F0 = 0;
  }
  if (0.0f == D_011444C8)
  {
    D_011444E8 += shGetDT();
    if (((shSdStat() & 0xF0) != 0x40) && ((shSdStat() & 0xF0) != 0x50))
      return 0.0f;
    func_001EA410("%f\n", D_011444E8);
    shSdCall(0x3F7, 0, 0, 0);
  }
  D_011444C8 += 30.0f * shGetDT();
  if ((D_01144F90 < 0) || (D_01236267 == 0))
    return D_011444C8;
  if (ftoi(D_011444C8) > D_011444F8->x2)
  {
    fontClear();
    D_011444F8++;
    D_011444E0 = 0;
  }
  if ((ftoi(D_011444C8) > D_011444F8->x0) && (D_011444E0 == 0))
  {
    {
      s32 t80_ = D_01144F90;
      fontMessageNum(D_011C1E80, t80_);
    }
    D_01144F90++;
    D_011444E0 = 1;
  }
  return D_011444C8;
}
