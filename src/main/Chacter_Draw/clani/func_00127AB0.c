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
typedef int u128 __attribute__((mode(TI)));
typedef struct 
{
  u16 frame;
  s16 val;
} El;
typedef struct 
{
  u16 n;
  El e[1];
} Cl;
s32 func_00295050(s32);
f32 func_00127AB0(Cl *cp, s32 frame, s32 nf, s16 fc)
{
  f32 t;
  El *ep;
  s32 n;
  s32 mid;
  s32 mid2;
  s32 i0;
  s32 i1;
  s32 d;
  s32 f;
  f32 k;
  f32 q;
  n = cp->n;
  ep = cp->e;
  i0 = 0;
  i1 = n - 1;
  mid = i1 >> 1;
  if (n <= 0)
  {
    return 0.0f;
  }
  if (n <= 1)
  {
    return 0.00024414062f * ep[0].val;
  }
  if (frame == (nf - 1))
  {
    mid = i1;
    mid2 = 0;
    t = 0.0f;
    k = 1.0f;
    t += k * (0.00024414062f * fc);
  }
  else
  {
    while ((frame < ep[mid].frame) || (ep[mid + 1].frame < frame))
    {
      if (frame < ep[mid].frame)
      {
        i1 = mid;
      }
      else
      {
        i0 = mid;
      }
      mid = (i0 + i1) >> 1;
    }

    mid2 = mid + 1;
    if ((frame - ep[mid].frame) == (ep[mid2].frame - ep[mid].frame))
    {
      mid = mid2;
      mid2++;
    }
    f = ep[mid].frame;
    d = ep[mid2].frame - f;
    q = d;
    t = (frame - f) / q;
    k = 1.0f / func_00295050(d);
    t += k * (0.00024414062f * fc);
  }
  {
    q = ((1.0f - t) * ep[mid].val) + (t * ep[mid2].val);
    return 0.00024414062f * q;
  }
}
