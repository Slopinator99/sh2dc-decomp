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
inline static u8 inline_fn(u8 *arg0, s32 arg1)
{
  return arg0[arg1];
}

static s32 func_001C9550(u8 *pad, u16 mask, s32 bits)
{
  s32 i;
  s32 max;
  s32 v;
  i = 8;
  max = 0;
  for (; (mask != 0) && (i <= (0x18 - 1)); i++)
  {
    if (mask & 1)
    {
      v = inline_fn(pad, i) >> (8 - bits);
      if ((v == 0) && (pad[i] != 0))
      {
        v = 1;
      }
      if (max < v)
      {
        max = v;
      }
      if (max >= ((1 << bits) - 1))
      {
        break;
      }
    }
    mask >>= 1;
  }

  return max;
}

extern s32 D_00366550[6];
static s32 func_001C95F0(s8 *pad, u8 mask, s32 bits)
{
  s32 mn;
  s32 mx;
  s32 i;
  s32 c;
  s32 v;
  mn = 0;
  mx = 0;
  for (i = 0; (mask != 0) && (i < 6); i++)
  {
    if (mask & 1)
    {
      c = pad[D_00366550[i]];
      v = c >> (8 - bits);
      if (v == 0)
      {
        if (c > 0)
        {
          v = 1;
        }
        if (c < 0)
        {
          v = -1;
        }
      }
      if (v < 0)
      {
        if (v < mn)
        {
          mn = v;
        }
      }
      else
        if (mx < v)
      {
        mx = v;
      }
    }
    mask >>= 1;
  }

  return mx + mn;
}

typedef struct 
{
  u8 c0 : 1;
  u8 c1 : 1;
  u8 c2 : 1;
  u8 c3 : 1;
  u8 c4 : 1;
  u8 c5 : 1;
  u8 c6 : 1;
  u8 c7 : 1;
  u8 d0 : 1;
  u8 d1 : 1;
  u8 e0 : 2;
  u8 e1 : 2;
  u8 e2 : 2;
  u8 f0 : 2;
  u8 f1 : 2;
  u8 f2 : 2;
  u8 pad : 2;
  s8 g0 : 4;
  s8 g1 : 4;
  s8 h0 : 2;
  s8 h1 : 2;
  s8 h2 : 4;
  s8 i0 : 4;
} Kd;
extern u16 D_00366528;
extern u16 D_0036652A;
extern u16 D_0036652C;
extern u16 D_0036652E;
extern u16 D_00366530;
extern u16 D_00366532;
extern u16 D_00366534;
extern u16 D_00366536;
extern u16 D_00366538;
extern u16 D_0036653A;
extern u16 D_0036653C;
extern u16 D_0036653E;
extern u16 D_00366540;
extern u16 D_00366542;
extern u16 D_00366544;
extern u8 D_00366522;
extern u8 D_00366523;
extern u8 D_00366524;
extern u8 D_00366525;
extern u8 D_00366526;
extern u8 D_00366527;
s32 func_001C96D0(Kd *key, s8 *paddata)
{
  if (key == 0)
    return 0;
  if (paddata == 0)
    return 0;
  key->c1 = func_001C9550((u8 *) paddata, D_00366528, 1);
  key->c2 = func_001C9550((u8 *) paddata, D_0036652A, 1);
  key->c3 = func_001C9550((u8 *) paddata, D_0036652C, 1);
  key->c4 = func_001C9550((u8 *) paddata, D_0036652E, 1);
  key->c5 = func_001C9550((u8 *) paddata, D_00366530, 1);
  key->c6 = func_001C9550((u8 *) paddata, D_00366532, 1);
  key->c7 = func_001C9550((u8 *) paddata, D_00366534, 1);
  key->d0 = func_001C9550((u8 *) paddata, D_00366536, 1);
  key->d1 = func_001C9550((u8 *) paddata, D_00366538, 1);
  key->e0 = func_001C9550((u8 *) paddata, D_0036653A, 2);
  key->e1 = func_001C9550((u8 *) paddata, D_0036653C, 2);
  key->e2 = func_001C9550((u8 *) paddata, D_0036653E, 2);
  key->f0 = func_001C9550((u8 *) paddata, D_00366540, 2);
  key->f1 = func_001C9550((u8 *) paddata, D_00366542, 2);
  key->f2 = func_001C9550((u8 *) paddata, D_00366544, 2);
  key->g0 = (s8) func_001C95F0(paddata, D_00366522, 4);
  key->g1 = (s8) func_001C95F0(paddata, D_00366523, 4);
  key->h0 = (s8) func_001C95F0(paddata, D_00366524, 2);
  key->h1 = (s8) func_001C95F0(paddata, D_00366525, 2);
  key->h2 = (s8) func_001C95F0(paddata, D_00366526, 4);
  key->i0 = (s8) func_001C95F0(paddata, D_00366527, 4);
  return 1;
}
