/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V __attribute__((aligned(16)));
extern struct 
{
  u32 no : 31;
  u32 f : 1;
} D_003FFC1C;
extern V D_00374010;
extern s8 D_01236268;
f32 shAtan2(f32, f32);
void close_to_angle_target(f32 *, f32, f32, f32, f32);
void lower_event(SubCharacter *p)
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
      (*(s32 *)&p->spd) = 0;
      (*(s32 *)&p->spd_org) = 0;
      if (((u8) D_01236268) == 1)
      p->spd_roty = p->rot.y;
      target = shAtan2(tgt_pos.z - p->pos.z, tgt_pos.x - p->pos.x);
      close_to_angle_target(&p->rot.y, target, -3.1415927f, 3.1415927f, 8.0f);
      break;

    default:
      (*(s32 *)&p->spd) = 0;
      (*(s32 *)&p->spd_org) = 0;
      break;

  }

}
