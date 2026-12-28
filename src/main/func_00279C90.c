/* CFLAGS: -O1,p */
#include "version.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct 
{
  u16 *p;
} Hp;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s8 p8[8];
  s16 unk10;
  s8 p12[0xE];
  f32 unk20[4];
  f32 unk30[4];
  s8 p40[0x240];
  s8 unk280[0x31];
  s8 unk2B1;
  s8 p2B2[6];
  u16 *unk2B8;
} S;
extern S *D_003FF780;
S *func_0011ED60(s32, s32);
void func_001019A0(void *);
void func_00104EF0(S *, u16);
void func_00105720(S *, s64);
void func_00279AC0();
void func_0011E860();
void func_00112420(void);
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
void func_00279C90(S *s)
{
  if (s->unk2B1 == 2)
  {
    func_001019A0(s->unk280);
    switch (s->unk10)
    {
      case 0x102:
      case 0x103:
        func_00105720(s, *s->unk2B8);
        break;
      case 0x100:
      case 0x101:
        func_00279AC0(s, *s->unk2B8);
        break;
    }
  }
  func_00112420();
}
#elif defined(VERSION_JP)
void func_00279C90(S *s)
{
  if (D_003FF780->unk4 & 0x8000)
  {
    s = func_0011ED60(0x418, -1);
    if (s == 0)
    {
      s = func_0011ED60(0x705, -1);
    }
    if (s->unk2B1 == 2)
    {
      func_001019A0(s->unk280);
      {
        u16 h1 = *s->unk2B8;
        func_00104EF0(s, h1);
      }
    }
  }
  else if (s->unk2B1 == 2)
  {
    func_001019A0(s->unk280);
    switch (s->unk10)
    {
      case 0x102:
      case 0x103:
        func_00105720(s, *s->unk2B8);
        break;
      case 0x100:
      case 0x101:
        func_00279AC0(s, *s->unk2B8);
        break;
    }
  }
  func_00112420();
}
#else
void func_00279C90(S *s)
{
  S *o;
  o = s;
  if (D_003FF780->unk4 & 0x8000)
  {
    o = func_0011ED60(0x418, -1);
    if (o == 0)
    {
      o = func_0011ED60(0x705, -1);
    }
    if (o->unk2B1 == 2)
    {
      func_001019A0(o->unk280);
      {
        u16 h1 = *o->unk2B8;
        {
          func_00104EF0(o, h1);
        }
      }
    }
  }
  else
    if (o->unk2B1 == 2)
  {
    func_001019A0(o->unk280);
    switch (s->unk10)
    {
      case 0x102:

      case 0x103:
      {
        {
          S *h0 = s;
          func_00105720(s, *o->unk2B8);
        }
      }
        break;

      case 0x100:

      case 0x101:
        func_00279AC0(s, *o->unk2B8);
        break;

    }

  }
  func_0011E860(s, s->unk30, s->unk20);
  func_00112420();
}
#endif
