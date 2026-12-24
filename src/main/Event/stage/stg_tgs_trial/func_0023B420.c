/* CFLAGS: -O2,p --orig-mfc1 */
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
#pragma global_optimizer off
typedef struct 
{
  s32 tex;
  s32 x4;
  s32 x8;
  s16 xC;
  s16 xE;
  s16 x10;
  s16 x12;
  u8 p14[8];
  s32 x1C;
  s32 x20;
  s32 x24;
  s32 x28;
  u8 p2C[3];
  u8 x2F;
  u8 x30;
  u8 x31;
  u8 x32;
  u8 x33;
  u8 x34;
  u8 p35[0xB];
  s16 x40;
  s16 x42;
} Pic;
extern u32 D_011377B0;
extern f32 D_01137700;
extern s32 D_011444C0;
extern s32 D_0037E910[4][4];
extern s32 D_0037E914[4][4];
extern s32 D_0037E918[4][4];
extern s32 D_0037E91C[4][4];
extern s32 D_0037E950[4][2];
extern s32 D_0037E954[4][2];
void func_001B8BE0(s32, s32, s32, s32);
void func_00175B70(void *, s32);
void func_001B8070(Pic *);
s32 func_0023B420(void)
{
  Pic pic;
  s32 no;
  s32 alp;
  if ((D_011377B0 >> 23) & 1)
  {
    {
      s32 b_ = (D_011377B0 >> 19) & 1;
      no = 3;
      switch (b_)
      {
        case 0:
          no = 0;

      }

    }
  }
  else
    if ((D_011377B0 >> 22) & 1)
  {
    if ((D_011377B0 >> 18) & 1)
      no = 3;
    else
      no = 1;
  }
  else
  {
    no = 2;
  }
  if (D_01137700 < 0.5f)
    alp = (s32) (256.0f * D_01137700);
  else
    alp = (s32) (256.0f - (256.0f * D_01137700));
  func_001B8BE0(D_011444C0, 2, -1, -1);
  func_00175B70(&pic, 0x44);
  pic.tex = D_011444C0;
  pic.x4 = -1;
  pic.x8 = -1;
  pic.x42 |= 1;
  pic.xC = D_0037E950[no][0];
  pic.xE = D_0037E954[no][0];
  pic.x10 = ((s16) D_0037E950[no][0]) + ((((s16) D_0037E918[no][0]) - ((s16) D_0037E910[no][0])) << 4);
  pic.x12 = ((s16) D_0037E954[no][0]) + ((((s16) D_0037E91C[no][0]) - ((s16) D_0037E914[no][0])) << 4);
  pic.x42 |= 2;
  pic.x1C = D_0037E910[no][0] << 4;
  pic.x20 = D_0037E914[no][0] << 4;
  pic.x24 = (D_0037E918[no][0] - 1) << 4;
  pic.x28 = (D_0037E91C[no][0] - 1) << 4;
  pic.x42 |= 4;
  pic.x40 = 3;
  pic.x2F = alp;
  pic.x30 = 0;
  pic.x31 = 1;
  pic.x32 = 0;
  pic.x33 = 1;
  pic.x34 = 0x80;
  pic.x42 |= 0x20;
  func_001B8070(&pic);
  return 1;
}
