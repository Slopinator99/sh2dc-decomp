/* CFLAGS: -O2,p --tu-context */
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
typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810;
void func_00176040(u64, s32, s32, s32);
void func_001761E0(u64, u64);
void func_001760A0(void);
static int func_001D0030(int a)
{
  return (a + 0x800) << 4;
}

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
  s64 r = func_001D0030(x);
  r |= ((s64) func_001D0030(y)) << 16;
  w = ((s64) func_001D0030(z)) << 32;
  return (w | r) | 0xFF00000000000000;
}

typedef union 
{
  u64 d;
  f64 f;
} PkU;
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001D0040(void)
{
  s32 i;
  s32 j;
  s32 x;
  s32 y;
  for (i = 0; i < 8; i++)
  {
    for (j = 0; j < 8; j++)
    {
      func_00176040(0x1000000000008000, 0xE, 0x80000005, 0);
      {
        u64 v_;
        PkU *p_;
        u64 w_ = v_ = 0x30000;
        p_ = (PkU *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      ;
      {
        u64 v_;
        PkU *p_;
        u64 w_ = v_ = 0x47;
        p_ = (PkU *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      ;
      func_001761E0(0x4400000000008000, 0x4410);
      {
        u64 v_;
        PkU *p_;
        u64 w_ = v_ = 6;
        p_ = (PkU *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      ;
      {
        u64 v_;
        PkU *p_;
        u64 w_ = v_ = 0x80000000;
        p_ = (PkU *) D_0064D810;
        D_0064D810 = (u64 *) (p_ + 1);
        p_->d = w_;
      }
      ;
      {
        u64 a_;
        u64 c_;
        a_ = (((s64) func_001D0030((i * 64) - 0x100)) | (((s64) func_001D0030((j * 64) - 0x100)) << 16)) | (((s64) func_001D0030(0)) << 32);
        {
          u64 v_;
          PkU *p_;
          u64 w_ = v_ = a_ | 0xFF00000000000000LL;
          p_ = (PkU *) D_0064D810;
          D_0064D810 = (u64 *) (p_ + 1);
          p_->d = w_;
        }
      }
      {
        u64 a_;
        u64 c_;
        a_ = (((s64) func_001D0030((i * 64) - 0xC0)) | (((s64) func_001D0030((j * 64) - 0xC0)) << 16)) | (((s64) func_001D0030(0)) << 32);
        c_ = 0xFF00000000000000LL;
        {
          u64 v_;
          PkU *p_;
          u64 w_ = v_ = a_ | c_;
          p_ = (PkU *) D_0064D810;
          D_0064D810 = (u64 *) (p_ + 1);
          p_->d = w_;
        }
      }
      func_001760A0();
    }

  }

}
