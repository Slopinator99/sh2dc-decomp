/* CFLAGS: -O2,p --tu-context */
/* optionDrawNoise: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810;
void spkOpenDGiftag(u64, s32, s32, s32);
void spkCloseOpenDGiftag(u64, u64);
void spkCloseGiftag(void);
s32 menuToGsX(s32);
s32 menuToGsY(s32);
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
inline static u64 xyz(s32 x, s32 y, s32 z)
{
  s64 w;
  s64 r2;
  s64 w2;
  s64 r = menuToGsX(x);
  r |= ((s64) menuToGsY(y)) << 16;
  w = ((s64) menuToGsX(z)) << 32;
  return (w | r) | 0xFF00000000000000;
}

static f64 tu_context(f64 a, f64 b)
{
  return a + b;
}

void optionDrawNoise(void)
{
  s32 i;
  s32 j;
  s32 x;
  s32 y;
  for (i = 0; i < 8; i++)
  {
    for (j = 0; j < 8; j++)
    {
      spkOpenDGiftag(0x1000000000008000, 0xE, 0x80000005, 0);
      {
        u64 v_;
        DoubleBits *p_;
        u64 w_ = v_ = 0x30000;
        p_ = (DoubleBits *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      {
        u64 v_;
        DoubleBits *p_;
        u64 w_ = v_ = 0x47;
        p_ = (DoubleBits *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      spkCloseOpenDGiftag(0x4400000000008000, 0x4410);
      {
        u64 v_;
        DoubleBits *p_;
        u64 w_ = v_ = 6;
        p_ = (DoubleBits *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      {
        u64 v_;
        DoubleBits *p_;
        u64 w_ = v_ = 0x80000000;
        p_ = (DoubleBits *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      {
        u64 a_;
        u64 c_;
        a_ = (((s64) menuToGsX((i * 64) - 0x100)) | (((s64) menuToGsY((j * 64) - 0x100)) << 16)) | (((s64) menuToGsX(0)) << 32);
        {
          u64 v_;
          DoubleBits *p_;
          u64 w_ = v_ = a_ | 0xFF00000000000000LL;
          p_ = (DoubleBits *) D_0064D810;
          D_0064D810 = (u64 *) (p_ + 1);
          p_->d = w_;
        }
      }
      {
        u64 a_;
        u64 c_;
        a_ = (((s64) menuToGsX((i * 64) - 0xC0)) | (((s64) menuToGsY((j * 64) - 0xC0)) << 16)) | (((s64) menuToGsX(0)) << 32);
        c_ = 0xFF00000000000000LL;
        {
          u64 v_;
          DoubleBits *p_;
          u64 w_ = v_ = a_ | c_;
          p_ = (DoubleBits *) D_0064D810;
          D_0064D810 = (u64 *) (p_ + 1);
          p_->d = w_;
        }
      }
      spkCloseGiftag();
    }

  }

}
