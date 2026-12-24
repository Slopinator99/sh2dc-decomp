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
extern Mp *D_011377A0;
extern u8 D_002E3230[][4];
extern Bk D_002E3590[];
extern Bk D_002E35F0[];
extern Bk D_002E36D0[];
extern Bk D_002E3800[];
extern Bk D_002E3820[];
s32 func_001B8E60(s32, f32, f32);
s32 func_001BAAB0(s32);
s32 func_001BA7B0(s32 *ret, s32 glb_crd, f32 pos_x, f32 pos_z)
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
    glb_crd = D_011377A0->x24;
  for (i = 0; i < 4; i++)
    ret[i] = 0;

  room = func_001B8E60(glb_crd, pos_x, pos_z);
  if (func_001BAAB0(glb_crd) == 0)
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
      block = D_002E3590;
      no = 0x17;
      break;

    case 2:
      block = D_002E35F0;
      no = 0x37;
      break;

    case 3:
      block = D_002E36D0;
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
