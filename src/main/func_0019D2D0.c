/* CFLAGS: -O2,p */
/* vcSetAllNpcDeadTimer: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "sub_character.h"

SubCharacter *shCameraGetNearTarget(s32, s32);
f32 shGetDT(void);
void vcSetAllNpcDeadTimer(void)
{
  SubCharacter *e;
  s32 i;
  for (i = 0; i < 20; i++)
  {
    e = shCameraGetNearTarget(i, 0);
    if (e)
    {
      if (e->battle.status & 2)
      {
        e->battle.dead_timer += shGetDT();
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
