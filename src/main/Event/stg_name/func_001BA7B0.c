/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"

#pragma fast_fptosi on
typedef struct 
{
  s16 xz;
  s16 no;
} Bk;
typedef struct 
{
  u8 p[0x24];
  s32 x24;
} Mp;
extern Mp *stage;
extern u8 D_002E3230[][4];
extern Bk block_a[];
extern Bk block_b[];
extern Bk block_c[];
extern Bk D_002E3800[];
extern Bk D_002E3820[];
s32 RoomName(s32, f32, f32);
s32 BgIsOut(s32);
s32 BlockNumber(s32 *ret, s32 glb_crd, f32 pos_x, f32 pos_z)
{
  Bk *block;
  s32 no;
  s32 result;
  s32 room;
  s32 x;
  s32 z;
  s32 xz;
  s32 i;
  if (glb_crd == 0)
    glb_crd = stage->x24;
  for (i = 0; i < 4; i++)
    ret[i] = 0;

  room = RoomName(glb_crd, pos_x, pos_z);
  if (BgIsOut(glb_crd) == 0)
  {
    for (i = 0; i < 4; i++)
      ret[i] = (glb_crd << 16) | D_002E3230[room][i];

    return 0;
  }
  {
    s32 sg;
    if (pos_x >= 0.0f)
      sg = 1;
    else
      sg = -1;
    x = sg + ((s32) (pos_x / 20000.0f));
    if (pos_z >= 0.0f)
      sg = 1;
    else
      sg = -1;
    z = sg + ((s32) (pos_z / 20000.0f));
  }
  if (x > 0)
    x--;
  if (z > 0)
    z--;
  xz = (z + 16) + ((x + 16) << 5);
  switch (glb_crd)
  {
    default:

    case 1:
      block = block_a;
      no = 0x17;
      break;

    case 2:
      block = block_b;
      no = 0x37;
      break;

    case 3:
      block = block_c;
      no = 0x4C;
      break;

    case 4:
      block = D_002E3800;
      no = 6;
      break;

    case 0x11:
      block = D_002E3820;
      no = 0xE;
      break;

  }

  result = 0;
  for (;;)
  {
    if (no == 0)
      break;
    if (no < 2)
      no = 0;
    else
      no = (0, (no + 1) >> 1);
    if (block->xz < xz)
      block -= no;
    else
      if (block->xz > xz)
      block += no;
    else
      if (block->xz == xz)
    {
      result = block->no;
      break;
    }
  }

  ret[0] = (glb_crd << 16) | result;
  return 1;
}
