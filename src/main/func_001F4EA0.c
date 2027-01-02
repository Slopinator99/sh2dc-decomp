/* CFLAGS: -O2,p --tu-context */
/* optionBrightnessStep: a name of ours, the original name is not known */
#include "types.h"

extern u8 D_011C17BA;
extern u8 D_011C17CC;
extern u8 D_011C17CD;
extern u8 D_011C1890;
extern u8 D_01236256;
extern u8 D_011C17B0;
extern s16 D_011C17B8;
extern u64 *D_0064D810;
void fade_in(void);
s32 shPadGetTrigger(s32, u64);
s32 shPadGetRepeat(s32, u64);
void SeCall(f32, s32, s32);
void mcSetSystemDataValid(void);
u8 fade_out(s32);
void drawSetBrightness(u8);
void spkOpenDGiftag(u64, s32, s32, s32);
void spkCloseOpenDGiftag(u64, s32);
void spkCloseGiftag(void);
s32 menuToGsX(s32);
s32 menuToGsY(s32);
void allow_l(s32, s32);
void allow_r(s32, s32);
static inline void P(register u64 x) { register u64 *p; p = D_0064D810; D_0064D810 = p + 1; asm { sd x, 0(p) } }
typedef union 
{
  u64 d;
  f64 f;
} PkU;
inline static s32 trg(s32 p, u64 m)
{
  return shPadGetTrigger(p, m);
}

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void optionBrightnessStep(void)
{
  s32 i;
  s32 x;
  if (D_011C17BA == 0)
    fade_in();
  if ((shPadGetTrigger(0, 4) && (!shPadGetTrigger(0, 0x200000LL << 32))) && (!shPadGetTrigger(0, 0x100000LL << 32)))
  {
    D_011C17BA = 1;
    SeCall(1.0f, 0x2712, 0);
  }
  if ((D_011C17CC != 0) && (shPadGetTrigger(0, 0x2200200) || shPadGetTrigger(0, 0x1100100)))
  {
    D_011C17CD ^= 1;
    SeCall(1.0f, 0x2710, 0);
  }
  if ((((D_011C17CC != 0) && (D_011C17CD == 1)) && shPadGetTrigger(0, 0x100000LL << 32)) && (!shPadGetTrigger(0, 0x200000LL << 32)))
  {
    D_01236256 = D_011C1890;
    D_011C17CC = 0;
    D_011C17CD = 0;
    SeCall(1.0f, 0x2713, 0);
  }
  else
    if ((((D_011C17CC != 0) && (D_011C17CD == 0)) && shPadGetTrigger(0, 0x100000LL << 32)) && (!shPadGetTrigger(0, 0x200000LL << 32)))
  {
    D_011C17CC = 0;
    D_011C17CD = 0;
    D_011C17BA = 1;
    mcSetSystemDataValid();
    SeCall(1.0f, 0x2712, 0);
  }
  {
    s64 t57_ = 0x200000LL << 32;
    if (((trg(0, t57_) && (D_011C17B8 == 0)) && (D_011C17CC == 0)) && (D_011C1890 == D_01236256))
    {
      D_011C17BA = 1;
    }
    else
      if ((shPadGetTrigger(0, 0x200000LL << 32) && (D_011C17B8 == 0)) && (D_011C17CC == 0))
    {
      D_011C17CC = 1;
    }
    else
      if ((D_011C17CC != 0) && shPadGetTrigger(0, 0x200000LL << 32))
    {
      D_011C17CC = 0;
      D_011C17CD = 0;
      SeCall(1.0f, 0x2713, 0);
    }
  }
  if (D_011C17BA == 1)
    D_011C17B0 = fade_out(2);
  if ((D_011C17B8 == 0) && (D_011C17CC == 0))
  {
    if (shPadGetRepeat(0, 0x1100100) && (D_01236256 < 7))
    {
      D_01236256++;
      SeCall(1.0f, 0x2710, 0);
    }
    if (shPadGetRepeat(0, 0x2200200) && (D_01236256 > 0))
    {
      D_01236256--;
      SeCall(1.0f, 0x2710, 0);
    }
  }
  drawSetBrightness(D_01236256);
  for (i = 0; i < 20; i++)
  {
    spkOpenDGiftag(0x1000000000008000LL, 0xE, 0xFFFF0004, 0);
    P(0x30000);
    P(0x47);
    spkCloseOpenDGiftag(0x4400000000008000LL, 0x4410);
    P(0x41);
    P((((s64) (D_01236256 * 12)) << 24) | 0x808080);
    {
      u64 a_;
      u64 c_;
      a_ = (((s64) menuToGsX(x = (i * 20) - 190)) | (((s64) menuToGsY(-80)) << 16)) | (((s64) menuToGsX(0)) << 32);
      c_ = 0xFF00000000000000LL;
      P(a_ | c_);
    }
    P(((((s64) menuToGsX(x)) | (((s64) menuToGsY(150)) << 16)) | (((s64) menuToGsX(0)) << 32)) | 0xFF00000000000000LL);
    spkCloseGiftag();
  }

  allow_l(10, 180);
  allow_r(90, 180);
}
