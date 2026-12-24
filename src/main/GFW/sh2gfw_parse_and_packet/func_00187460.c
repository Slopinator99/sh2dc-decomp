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
typedef int u128 __attribute__((mode(TI)));
typedef struct 
{
  s32 w[4];
} Q;
typedef struct 
{
  u16 n;
  s8 p2;
  u8 last;
  s32 p[3];
} SH;
typedef struct 
{
  s32 p0;
  u32 size;
  s32 next;
  s32 pC[4];
  s32 more;
} VH;
typedef struct 
{
  s8 p[0xA00];
  Q *head;
  s8 pA04[0x16];
  s16 num;
  s8 pA1C[4];
  SH *tr[32];
} M;
s32 func_00187460(Q *head, M *m)
{
  s32 i;
  Q *top;
  Q *d;
  VH *v;
  SH *st;
  top = head;
  m->head = head;
  i = -1;
  head += 3;
  do
  {
    i++;
    m->tr[i] = (SH *) head;
    st = m->tr[i];
    if (st->n != 0)
    {
      head += ((s32) (((u16) st->n) + 1)) + 1;
    }
    else
    {
      head++;
    }
    do
    {
      d = head;
      head += 2;
      do
      {
        v = (VH *) head;
        head += v->size >> 4;
      }
      while (v->next != 0);
    }
    while (((VH *) d)->more != 0);
  }
  while (st->last == 0);
  m->num = i + 1;
  return head - top;
}
