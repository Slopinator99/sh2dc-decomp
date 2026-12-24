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
typedef union 
{
  u64 d;
  f64 f;
} PkU;
extern u64 *D_0064D810;
void func_00176040(u64, u64, u64, s32);
void func_001761E0(u64, u64);
void func_001760A0(void);
void func_00234340(s16, s32, s16, s32, s32);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_00235D30(s16 num, s16 y)
{
  {
    s32 t3_ = 0xFFFF0003;
    func_00176040(0x7400000000008000LL, 0x5555D10, t3_, 0);
  }
  {
    u64 v_;
    PkU *p_;
    u64 w_ = v_ = 2;
    p_ = (PkU *) D_0064D810;
    D_0064D810 = (u64 *) (p_ + 1);
    p_->d = w_;
  }
  {
    u64 v_;
    PkU *p_;
    u64 w_ = v_ = 0x40000000;
    p_ = (PkU *) D_0064D810;
    D_0064D810 = (u64 *) (p_ + 1);
    p_->d = w_;
  }
  {
    u64 v_;
    PkU *p_;
    u64 w_ = v_ = (((s64) (y + 0x700)) << 20) | 0x7240;
    p_ = (PkU *) D_0064D810;
    D_0064D810 = (u64 *) (p_ + 1);
    p_->d = w_;
  }
  {
    u64 v_;
    PkU *p_;
    u64 w_ = v_ = (((s64) (y + 0x700)) << 20) | 0x8DC0;
    p_ = (PkU *) D_0064D810;
    D_0064D810 = (u64 *) (p_ + 1);
    p_->d = w_;
  }
  {
    u64 v_;
    PkU *p_;
    u64 w_ = v_ = (((s64) (y + 0x727)) << 20) | 0x8DC0;
    p_ = (PkU *) D_0064D810;
    D_0064D810 = (u64 *) (p_ + 1);
    p_->d = w_;
  }
  {
    u64 v_;
    PkU *p_;
    u64 w_ = v_ = (((s64) (y + 0x727)) << 20) | 0x7240;
    p_ = (PkU *) D_0064D810;
    D_0064D810 = (u64 *) (p_ + 1);
    p_->d = w_;
  }
  {
    u64 v_;
    PkU *p_;
    u64 w_ = v_ = (((s64) (y + 0x700)) << 20) | 0x7240;
    p_ = (PkU *) D_0064D810;
    D_0064D810 = (u64 *) (p_ + 1);
    p_->d = w_;
  }
  func_001760A0();
  func_00234340(num, 0x2C, y + 4, 0, 0);
}
