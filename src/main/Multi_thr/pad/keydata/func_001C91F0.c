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
extern u8 D_00366420[];
extern u8 D_00366430[];
extern u8 D_00366440[];
extern u8 D_00366450[];
extern u8 D_00366460[];
extern u8 D_00366470[];
extern u8 D_00366480[];
extern u8 D_00366490[];
extern u8 D_003664A0[];
extern u8 D_003664B0[];
extern u8 D_003664C0[];
extern u8 D_003664D0[];
extern u8 D_003664E0[];
extern u8 D_003664F0[];
extern u8 D_00366500[];
extern u8 D_00366510[];
extern s32 D_00366550[];
s32 func_001C91F0(s8 *paddata)
{
  u8 *pd;
  s32 i;
  s32 st;
  s32 idx;
  if (paddata == 0)
    return 0;
  pd = (u8 *) paddata;
  if (pd[8])
    pd[8] = D_00366420[pd[8] >> 4];
  if (pd[9])
    pd[9] = D_00366430[pd[9] >> 4];
  if (pd[10])
    pd[10] = D_00366440[pd[10] >> 4];
  if (pd[11])
    pd[11] = D_00366450[pd[11] >> 4];
  if (pd[12])
    pd[12] = D_00366460[pd[12] >> 4];
  if (pd[13])
    pd[13] = D_00366470[pd[13] >> 4];
  if (pd[14])
    pd[14] = D_00366480[pd[14] >> 4];
  if (pd[15])
    pd[15] = D_00366490[pd[15] >> 4];
  if (pd[16])
    pd[16] = D_003664A0[pd[16] >> 4];
  if (pd[17])
    pd[17] = D_003664B0[pd[17] >> 4];
  if (pd[18])
    pd[18] = D_003664C0[pd[18] >> 4];
  if (pd[19])
    pd[19] = D_003664D0[pd[19] >> 4];
  if (pd[20])
    pd[20] = D_003664E0[pd[20] >> 4];
  if (pd[21])
    pd[21] = D_003664F0[pd[21] >> 4];
  if (pd[22])
    pd[22] = D_00366500[pd[22] >> 4];
  if (pd[23])
    pd[23] = D_00366510[pd[23] >> 4];
  for (i = 0; i < 6; i++)
  {
    idx = D_00366550[i];
    st = pd[idx];
    if (st < 0x54)
      st = -((0x54 - st) / 12);
    else
      if (st > 0xAB)
      st = (st - 0xAB) / 12;
    else
      st = 0;
    pd[idx] = st << 4;
  }

  return 1;
}
