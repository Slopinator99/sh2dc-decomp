/* CFLAGS: -O2,p --orig-mfc1 */
#pragma global_optimizer off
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
#pragma fast_fptosi on
typedef struct 
{
  u8 p[0x2C];
  u8 r;
  u8 g;
  u8 b;
  u8 a;
  u8 x30;
  u8 x31;
  u8 x32;
  u8 x33;
  u8 x34;
  u8 p35[0xB];
  s16 x40;
  s16 x42;
} Sp;
extern s32 D_01137C50;
extern f32 D_011376F8;
f32 func_00206960(void);
void func_00175B70(void *, s32);
void func_001B8070(Sp *);
s32 func_00176A10(void);
void func_0018EF10(s32);
void func_001B69D0(void)
{
  Sp s;
  if (D_01137C50)
  {
    D_011376F8 += 4.0f * func_00206960();
    if (D_011376F8 > 1.0f)
      D_011376F8 = 1.0f;
  }
  else
  {
    D_011376F8 -= 4.0f * func_00206960();
    if (D_011376F8 < 0.0f)
      D_011376F8 = 0.0f;
  }
  D_01137C50 = 0;
  if (D_011376F8 > 0.0f)
  {
    func_00175B70(&s, 0x44);
    s.r = 0;
    s.g = 0;
    s.b = 0;
    s.x42 |= 0x10;
    s.a = 0x80;
    s.x30 = 2;
    s.x31 = 1;
    s.x32 = 2;
    s.x33 = 1;
    s.x34 = (s32) (64.0f * D_011376F8);
    s.x42 |= 0x20;
    s.x40 = 8;
    func_001B8070(&s);
  }
  func_0018EF10(func_00176A10());
}
