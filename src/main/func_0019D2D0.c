/* CFLAGS: -O2,p */
#include "sub_character.h"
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
SubCharacter *func_00126960(s32, s32);
f32 func_00206960(void);
void func_0019D2D0(void)
{
  SubCharacter *e;
  s32 i;
  for (i = 0; i < 20; i++)
  {
    e = func_00126960(i, 0);
    if (e)
    {
      if (e->battle.status & 2)
      {
        e->battle.dead_timer += func_00206960();
      }
      else
      {
        e->battle.dead_timer = 0.0f;
      }
      if (e->battle.dead_timer > 10.0f)
        e->battle.dead_timer = 10.0f;
    }
  }

}
