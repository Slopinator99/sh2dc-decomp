/* draw_main (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */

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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
M2C_UNK func_0013D380();
M2C_UNK func_0017A690();
M2C_UNK func_00181790();
s32 func_001817E0();
M2C_UNK func_00184BD0();
M2C_UNK func_001A6FD0();
M2C_UNK func_001A7130();
M2C_UNK func_001A7350();
M2C_UNK func_001A7650();
M2C_UNK func_001A7700();
M2C_UNK func_001A7840();
M2C_UNK func_001DA3A0();
M2C_UNK func_0025CC60();
M2C_UNK func_00284970();
extern s64 D_01101BB0;
void func_001A7070(void)
{
  func_0013D380(*((volatile s32 *) 0x10000000), 8);
  func_0017A690();
  func_001A6FD0();
  *((volatile s32 *) 0x10000800) = 0;
  func_001A7350();
  func_00184BD0();
  func_00284970();
  func_001A7650();
  func_001A7700();
  func_001DA3A0();
  func_0025CC60();
  func_001A7840();
  func_00181790();
  if (func_001817E0() == 0)
  {
    func_001A7130(0);
  }
  D_01101BB0 = (*((volatile s32 *) 0x10000800)) & 0xFFFFFFFFu;
}
