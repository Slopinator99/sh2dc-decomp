/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#if defined(VERSION_2001) && defined(VERSION_PAL)
#define EU_TEST
#else
#define EU_TEST if (func_001DAA30(1) == 0)
#endif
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
  s8 b[256];
} B;
extern s32 D_0058B4F8;
extern s32 D_0058B4E8;
extern s32 D_0058B520;
extern s32 D_0058B500;
extern s32 D_0058B508;
extern s32 D_0058B510;
extern u8 D_003C41B0[];
extern u8 D_0117D640[];
extern u8 D_0116F640[];
extern u8 D_01179640[];
extern u8 D_0116EE40[];
extern u8 D_003C41D0[];
extern u8 D_003C41F0[];
extern u8 D_003C4210[];
extern u8 D_003C4230[];
extern u8 D_003C4250[];
extern u8 D_003C4270[];
extern u8 D_003C4290[];
extern u8 D_003C42B0[];
extern u8 D_003C42D0[];
extern u8 D_003C42F0[];
extern u8 D_003C4310[];
extern u8 D_003C4330[];
extern u8 D_01173640[];
extern u8 D_0117B640[];
extern u8 D_01176640[];
extern u8 D_01178640[];
extern B D_00366580;
s32 func_002A8F10(void);
void func_002A8EB0(s32, s32);
void func_00191390(void);
void func_001C8B20(void);
void func_001C8AE0(void);
void func_001C7540(s32, s32);
void func_001CA020(s32);
void func_001C7660(void);
void func_001C7080(void *);
void func_001EA380(void);
void func_001C6AA0(s32, void *, s32, void *, s32);
void func_00208720(s32, void *, s32, void *, s32);
void func_001C6BE0(void);
s32 func_001C6C70(void *);
void func_001CA0D0(s32);
s32 func_001DAA30(s32);
void func_001C6D70(s32);
void func_001C6DB0(s32);
void func_001C6E10(s32);
void func_001C88F0(s32);
void func_001C6B10(s32, s32);
void func_001C6830(void *, void *);
void func_001C7F80();
void func_001C8280(s32);
void func_001987E0(s32, s32, void *);
void func_001C76D0(void);
void func_002912E0(void *, s32, s32, s32, s32);
void func_001C6C20(s32, void *, s32);
void func_001C6EA0(s32);
s32 func_001C9F20(void);
void func_001C8D40(void *, s32, s32, s32, s32);
void func_001EAF80(void *, s32, s32, s32, s32);
s32 func_001CA160(void)
{
  s32 fid;
  s32 mmode;
  s32 sect;
  B buf;
  void *path;
  s32 fp[12];
  func_002A8EB0(func_002A8F10(), 0x20);
  func_00191390();
  func_001C8B20();
  func_001C8AE0();
  mmode = 2;
  if (D_0058B4F8)
    mmode = 1;
  func_001C7540(0, mmode);
  func_001CA020(mmode);
  if (D_0058B4E8 == 0)
  {
    func_001C7660();
    func_001C7080(D_003C41B0);
    D_0058B4E8 = 1;
    func_001C7540(0, mmode);
  }
  func_001EA380();
  func_001C6AA0(0x1C, D_0117D640, 0x2000, D_0116F640, 0x2000);
  func_00208720(0x1E, D_01179640, 0x2000, D_0116EE40, 0x800);
  func_001C6BE0();
  func_001C6C70(D_003C41D0);
  func_001C6C70(D_003C41F0);
  func_001C6C70(D_003C4210);
  fid = func_001C6C70(D_003C4230);
  func_001CA0D0(fid);
  EU_TEST
  {
    func_001C6C70(D_003C4250);
    func_001C6C70(D_003C4270);
  }
  EU_TEST
  {
    func_001C6C70((D_0058B520) ? (D_003C4290) : (D_003C42B0));
  }
  EU_TEST
  {
    func_001C6C70(D_003C42D0);
    func_001C6C70((D_0058B520) ? (D_003C42F0) : (D_003C4310));
  }
  func_001C6D70(1);
  func_001C6DB0(D_0058B500 & 3);
  func_001C6E10(D_0058B508 & 3);
  func_001C88F0(D_0058B510);
  func_001C6B10(0, -1);
  if (func_001DAA30(1) == 0)
  {
    buf = D_00366580;
    func_001C6830(&buf, D_003C4330);
    if (D_0058B520 == 0)
    {
      func_001C7F80(fp, &buf);
      sect = fp[0];
      path = 0;
    }
    else
    {
      sect = 0;
      path = &buf;
    }
    func_001C8280(0);
    func_001987E0(sect, mmode, path);
    func_001C76D0();
    func_001C8280(0);
    func_002912E0(D_01173640, 0x1000, 0xA, 0, -1);
  }
  func_001C6C20(8, D_0117B640, 0x2000);
  func_001C6EA0(1);
  fid = func_001C9F20();
  func_001C8D40(D_01176640, 0x2000, 4, 0, -1);
  func_001EAF80(D_01178640, 0x1000, 2, 0, -1);
  return fid;
}
