/* CFLAGS: -O2,p */
#include "types.h"

typedef struct 
{
  s32 ui32_0;
  s32 ui32_1;
  s32 ui32_2;
} Hd;
typedef struct 
{
  u8 p[0x3C];
  Hd *h;
  u8 *a;
  u8 *b;
  u8 p48[8];
  s32 x50;
} Am;
s32 *drawEnvGetCurrent(void);
s32 sh2gfw_set_TexToTrasMan(void *, u8 *, u8 *, Am *, u16);
s32 sh2gfw_Process_AREAtoMAN(void *d_h, Am *pAMAN, void *pATSM)
{
  s32 tmp;
  s32 *mp;
  mp = drawEnvGetCurrent();
  tmp = (((*mp) & 0xFF0000) >> 12) | ((*mp) & 0xFF);
  pAMAN->h = d_h;
  pAMAN->a = ((u8 *) d_h) + pAMAN->h->ui32_1;
  pAMAN->b = ((u8 *) d_h) + pAMAN->h->ui32_2;
  pAMAN->x50 = sh2gfw_set_TexToTrasMan(pATSM, pAMAN->a, pAMAN->b, pAMAN, tmp | 0x6000);
  return 0;
}
