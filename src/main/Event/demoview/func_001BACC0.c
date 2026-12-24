/* CFLAGS: -O2,p */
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
  s32 x0;
  u8 p4[0x14];
  s32 x18;
  f32 x1C;
} In;
extern s32 D_01137718;
extern s32 D_01101BA4;
extern s32 D_01144FA0;
extern s32 D_01144FB8;
extern f32 D_01144FB0;
extern f32 D_011444D0;
extern u8 D_003C3C38[];
extern u8 D_003C3C40[];
void func_001BAF70(void);
s32 func_00287330(void);
void func_00287220(s32, s32, s32, s32);
void func_001EA410(void *, ...);
f32 func_00206980(void);
f32 func_00206A30(void);
void func_002069C0(void);
s32 func_001BB850(In *);
s32 func_001D1100(s32, u64);
void func_001BE010(void);
s32 func_001BACC0(In *info)
{
  f32 stop_counter;
  s32 ret;
  if (D_01137718 == 0)
  {
    func_001BAF70();
    D_01137718 = 1;
  }
  D_01101BA4 |= 0x40;
  D_01144FA0 = info->x0;
  if (info->x18)
  {
    if (!((D_01144FB8 >> 7) & 1))
    {
      if (((func_00287330() & 0xF0) != 0x20) && ((func_00287330() & 0xF0) != 0x40))
      {
        func_001EA410(D_003C3C38);
        func_00287220(0x3F4, 0, 0, 0);
        func_00287220(info->x18, 0, 0, 0);
      }
      else
      {
        func_001EA410(D_003C3C40, func_00287330());
      }
      func_00206980();
      D_01144FB8 |= 0x80;
    }
    else
      if (!((D_01144FB8 >> 8) & 1))
    {
      if (!(D_01144FB0 < info->x1C))
      {
        if ((func_00287330() & 0xF0) == 0x10)
        {
          func_00206980();
          D_01144FB8 |= 0x100;
        }
        else
          if (((func_00287330() & 0xF0) == 0x40) || ((func_00287330() & 0xF0) == 0x50))
        {
          func_00287220(0x3F7, 0, 0, 0);
          func_00206980();
          D_01144FB8 |= 0x100;
        }
        else
        {
          D_011444D0 += func_00206A30();
          func_002069C0();
        }
      }
    }
  }
  ret = func_001BB850(info);
  if (!((D_01144FB8 >> 9) & 1))
  {
    if (func_001D1100(0, 0x40000000000000LL))
    {
      ret = 1;
      func_001BE010();
      func_00287220(0x3F4, 0, 0, 0);
    }
  }
  return ret;
}
