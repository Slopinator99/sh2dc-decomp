/* CFLAGS: -O2,p */
#include "types.h"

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
void sceVu0AddVector(f32 *, void *, f32 *);
void sceVu0InversMatrix(f32 *, f32 *);
s32 sh2gfw_Jump_BlockPos(s32 mapidno, f32 *jv)
{
  Bm *pB;
  s32 slot;
  for (slot = 0; slot < 5; slot++)
  {
    pB = &D_00E82D80[slot];
    if (pB->id && ((*pB->id) == mapidno))
    {
      sceVu0AddVector(pB->b, pB->q + 0x30, jv);
      sceVu0InversMatrix(pB->c, pB->a);
      return 1;
    }
  }

  return 0;
}
