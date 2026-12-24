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
extern u8 D_011C17BA;
extern u8 D_011C17CC;
extern u8 D_011C17CD;
extern u8 D_011C1890;
extern u8 D_01236256;
extern u8 D_011C17B0;
extern s16 D_011C17B8;
extern u64 *D_0064D810;
void func_001FC1D0(void);
s32 func_001D1100(s32, u64);
s32 func_001D1160(s32, u64);
void func_00198A60(f32, s32, s32);
void func_00237E80(void);
u8 func_001FC230(s32);
void func_0017BCE0(u8);
void func_00176040(u64, s32, s32, s32);
void func_001761E0(u64, s32);
void func_001760A0(void);
s32 func_00201360(s32);
s32 func_00201370(s32);
void func_001FE6B0(s32, s32);
void func_001FEBB0(s32, s32);
static inline void P(register u64 x) { register u64 *p; p = D_0064D810; D_0064D810 = p + 1; asm { sd x, 0(p) } }
typedef union 
{
  u64 d;
  f64 f;
} PkU;
inline static s32 trg(s32 p, u64 m)
{
  return func_001D1100(p, m);
}

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001F4EA0(void)
{
  s32 i;
  s32 x;
  if (D_011C17BA == 0)
    func_001FC1D0();
  if ((func_001D1100(0, 4) && (!func_001D1100(0, 0x200000LL << 32))) && (!func_001D1100(0, 0x100000LL << 32)))
  {
    D_011C17BA = 1;
    func_00198A60(1.0f, 0x2712, 0);
  }
  if ((D_011C17CC != 0) && (func_001D1100(0, 0x2200200) || func_001D1100(0, 0x1100100)))
  {
    D_011C17CD ^= 1;
    func_00198A60(1.0f, 0x2710, 0);
  }
  if ((((D_011C17CC != 0) && (D_011C17CD == 1)) && func_001D1100(0, 0x100000LL << 32)) && (!func_001D1100(0, 0x200000LL << 32)))
  {
    D_01236256 = D_011C1890;
    D_011C17CC = 0;
    D_011C17CD = 0;
    func_00198A60(1.0f, 0x2713, 0);
  }
  else
    if ((((D_011C17CC != 0) && (D_011C17CD == 0)) && func_001D1100(0, 0x100000LL << 32)) && (!func_001D1100(0, 0x200000LL << 32)))
  {
    D_011C17CC = 0;
    D_011C17CD = 0;
    D_011C17BA = 1;
    func_00237E80();
    func_00198A60(1.0f, 0x2712, 0);
  }
  {
    s64 t57_ = 0x200000LL << 32;
    if (((trg(0, t57_) && (D_011C17B8 == 0)) && (D_011C17CC == 0)) && (D_011C1890 == D_01236256))
    {
      D_011C17BA = 1;
    }
    else
      if ((func_001D1100(0, 0x200000LL << 32) && (D_011C17B8 == 0)) && (D_011C17CC == 0))
    {
      D_011C17CC = 1;
    }
    else
      if ((D_011C17CC != 0) && func_001D1100(0, 0x200000LL << 32))
    {
      D_011C17CC = 0;
      D_011C17CD = 0;
      func_00198A60(1.0f, 0x2713, 0);
    }
  }
  if (D_011C17BA == 1)
    D_011C17B0 = func_001FC230(2);
  if ((D_011C17B8 == 0) && (D_011C17CC == 0))
  {
    if (func_001D1160(0, 0x1100100) && (D_01236256 < 7))
    {
      D_01236256++;
      func_00198A60(1.0f, 0x2710, 0);
    }
    if (func_001D1160(0, 0x2200200) && (D_01236256 > 0))
    {
      D_01236256--;
      func_00198A60(1.0f, 0x2710, 0);
    }
  }
  func_0017BCE0(D_01236256);
  for (i = 0; i < 20; i++)
  {
    func_00176040(0x1000000000008000LL, 0xE, 0xFFFF0004, 0);
    P(0x30000);
    P(0x47);
    func_001761E0(0x4400000000008000LL, 0x4410);
    P(0x41);
    P((((s64) (D_01236256 * 12)) << 24) | 0x808080);
    {
      u64 a_;
      u64 c_;
      a_ = (((s64) func_00201360(x = (i * 20) - 190)) | (((s64) func_00201370(-80)) << 16)) | (((s64) func_00201360(0)) << 32);
      c_ = 0xFF00000000000000LL;
      P(a_ | c_);
    }
    ;
    P(((((s64) func_00201360(x)) | (((s64) func_00201370(150)) << 16)) | (((s64) func_00201360(0)) << 32)) | 0xFF00000000000000LL);
    func_001760A0();
  }

  func_001FE6B0(10, 180);
  func_001FEBB0(90, 180);
}
