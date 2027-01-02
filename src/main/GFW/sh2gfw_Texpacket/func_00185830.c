/* CFLAGS: -O2,p */
#include "types.h"

typedef struct 
{
  s32 a[3];
  s32 slot;
  s32 com;
  u8 p14[0x3AC];
  s32 DMACNT_ui32_0[1];
} Tm;
s32 sh2gfw_EnQue_TexSlot(void *);
void sh2gfw_SetSlot2Tex(void *, s32, s32);
void d2tscBeginToUseSlot(s32);
s32 d2tscSend(s32, void *, void *);
s32 sh2gfw_Thr_d2TextureSend(void *ptm, s32 mode, s32 *cid, s32 *slotid)
{
  s32 comid;
  s32 slot;
  Tm *pTM;
  pTM = ptm;
  slot = (0, sh2gfw_EnQue_TexSlot(pTM));
  sh2gfw_SetSlot2Tex(pTM, slot, mode);
  d2tscBeginToUseSlot(slot);
  comid = d2tscSend(slot, pTM, pTM->DMACNT_ui32_0);
  *cid = comid;
  *slotid = slot;
  pTM->slot = comid;
  pTM->com = slot;
  return comid;
}
