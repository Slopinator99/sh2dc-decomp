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
  s32 x4;
  s32 x8;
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
s32 *func_002413B0(void);
s32 func_00184DB0(void *, u8 *, u8 *, Am *, u16);
s32 func_001888F0(void *d_h, Am *pAMAN, void *pATSM)
{
  s32 tmp;
  s32 *mp;
  mp = func_002413B0();
  tmp = (((*mp) & 0xFF0000) >> 12) | ((*mp) & 0xFF);
  pAMAN->h = d_h;
  pAMAN->a = ((u8 *) d_h) + pAMAN->h->x4;
  pAMAN->b = ((u8 *) d_h) + pAMAN->h->x8;
  pAMAN->x50 = func_00184DB0(pATSM, pAMAN->a, pAMAN->b, pAMAN, tmp | 0x6000);
  return 0;
}
