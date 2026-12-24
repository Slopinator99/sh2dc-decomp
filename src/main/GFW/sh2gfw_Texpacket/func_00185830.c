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
  s32 a[3];
  s32 slot;
  s32 com;
  u8 p14[0x3AC];
  s32 x3C0[1];
} Tm;
s32 func_00185AF0(void *);
void func_00185CF0(void *, s32, s32);
void func_0018F580(s32);
s32 func_0018F640(s32, void *, void *);
s32 func_00185830(void *ptm, s32 mode, s32 *cid, s32 *slotid)
{
  s32 comid;
  s32 slot;
  Tm *pTM;
  pTM = ptm;
  slot = (0, func_00185AF0(pTM));
  func_00185CF0(pTM, slot, mode);
  func_0018F580(slot);
  comid = func_0018F640(slot, pTM, pTM->x3C0);
  *cid = comid;
  *slotid = slot;
  pTM->slot = comid;
  pTM->com = slot;
  return comid;
}
