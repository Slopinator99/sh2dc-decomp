/* CFLAGS: -O2,p --tu-context */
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
typedef union 
{
  s32 w[4];
  u16 h[8];
  u8 b[16];
  u128 q;
} Q;
typedef struct 
{
  u16 n;
  s8 p2[0x6E];
  s8 v[1];
} Tg;
void func_0013D350(s32);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001866E0(Tg *g, s32 gid, Q *inf, Q **pk)
{
  Q *pp;
  s8 *v;
  Q *head;
  s32 next;
  s32 n;
  s32 rest;
  next = 0;
  pp = *pk;
  rest = g->n;
  func_0013D350(rest);
  v = g->v;
  n = 32;
  if ((rest % 31) < 3)
  {
    n -= 2;
  }
  ((Q *) 0x70000020)->w[3] = n;
  ((Q *) 0x70000020)->w[2] = 0;
  ((Q *) 0x70000020)->w[1] = (n * 3) + 0x99;
  ((Q *) 0x70000020)->w[0] = 0x92;
  ((Q *) 0x70000030)->w[0] = 0x70000000;
  ((Q *) 0x70000030)->w[1] = 0;
  ((Q *) 0x70000030)->w[2] = 0x17000000;
  ((Q *) 0x70000030)->w[3] = 0x10000000;
  ((Q *) 0x70000040)->w[0] = (n | 0x30000000) | (gid << 16);
  ((Q *) 0x70000040)->w[1] = 0;
  ((Q *) 0x70000040)->w[2] = 0;
  ((Q *) 0x70000040)->w[3] = (n << 17) | 0x6D000050;
  ((Q *) 0x70000050)->w[0] = (n | 0x30000000) | (gid << 16);
  ((Q *) 0x70000050)->w[1] = 0;
  ((Q *) 0x70000050)->w[2] = n | 0x4000000;
  ((Q *) 0x70000050)->w[3] = (n << 17) | 0x6D000050;
  *pp = *inf;
  head = pp;
  pp++;
  if (n <= rest)
  {
    pp[0].w[0] = ((s32) n) | 0x30000000;
    pp[0].w[1] = (s32) v;
    pp[0].w[2] = n | 0x4000000;
    pp[0].w[3] = (n << 17) | 0x6D000050;
    pp[0].b[2] = gid;
    pp[1] = *((Q *) 0x70000030);
    pp[1].w[1] = n;
    pp += 2;
    next = (n - 2) * 16;
    rest -= n - 2;
    if (rest > n)
    {
      v += next;
      pp[0].w[0] = n | 0x30000000;
      pp[0].w[1] = (s32) v;
      pp[0].w[2] = n | 0x4000000;
      pp[0].w[3] = (n << 17) | 0x6D000050;
      pp[0].b[2] = gid;
      pp[1] = *((Q *) 0x70000030);
      pp[1].w[1] = n;
      pp += 2;
      rest -= n - 2;
      while (rest > n)
      {
        v += next;
        pp[0] = *((Q *) 0x70000050);
        pp[0].w[1] = (s32) v;
        pp[1] = *((Q *) 0x70000030);
        pp[1].w[1] = n;
        pp += 2;
        rest -= n - 2;
      }

    }
  }
  v += next;
  pp[0].w[0] = rest | 0x30000000;
  pp[0].w[1] = (s32) v;
  pp[0].w[2] = rest | 0x4000000;
  pp[0].w[3] = (rest << 17) | 0x6D000050;
  pp[0].w[0] |= gid << 16;
  pp[1] = *((Q *) 0x70000030);
  pp[1].b[3] |= 1;
  pp[1].w[1] = rest;
  pp += 2;
  head->w[2] = (s32) pp;
  head->h[2] = gid;
  *pk = pp;
}
