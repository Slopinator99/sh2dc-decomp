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
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V __attribute__((aligned(16)));
typedef struct 
{
  u8 p[0x20];
  f32 x;
  f32 y;
  f32 z;
  f32 w;
  f32 x30;
  f32 ang;
  u8 p38[0x74];
  s32 xAC;
  s32 xB0;
  f32 xB4;
  f32 xB8;
} Sc;
extern struct 
{
  u32 no : 31;
  u32 f : 1;
} D_003FFC1C;
extern V D_00374010;
extern s8 D_01236268;
f32 func_00175220(f32, f32);
void func_00113C10(f32 *, f32, f32, f32, f32);
void func_00206710(Sc *p)
{
  f32 target;
  V tgt_pos;
  switch (D_003FFC1C.no)
  {
    case 0x68:

    case 0x6B:
      break;

    case 0x4E23:
      tgt_pos = D_00374010;
      p->xAC = 0;
      p->xB0 = 0;
      if (((u8) D_01236268) == 1)
      p->xB8 = p->ang;
      target = func_00175220(tgt_pos.z - p->z, tgt_pos.x - p->x);
      func_00113C10(&p->ang, target, -3.1415927f, 3.1415927f, 8.0f);
      break;

    default:
      p->xAC = 0;
      p->xB0 = 0;
      break;

  }

}
