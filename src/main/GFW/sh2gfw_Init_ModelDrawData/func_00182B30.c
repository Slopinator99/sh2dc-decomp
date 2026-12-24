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
  s32 id;
  u8 p4[0x20];
  u16 n;
  u8 p26[0x12];
  u16 m;
  u8 p3A[0x42];
  s32 a[1];
} Md;
extern u8 D_00E56400[];
void func_00185120(void *, s32);
s32 func_00182B30(void *modeldw)
{
  Md *pMD;
  s32 i;
  s32 ret;
  pMD = modeldw;
  ret = pMD->id;
  pMD->id = 0;
  for (i = 0; i < (pMD->n + pMD->m); i++)
  {
    {
      s32 t9_ = pMD->a[i];
      func_00185120(D_00E56400, t9_);
    }
  }

  return ret;
}
