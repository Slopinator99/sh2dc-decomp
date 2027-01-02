/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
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
  Q_WORDDATA *head;
  s8 pA04[0x16];
  s16 num;
  s8 pA1C[4];
  SH *tr[32];
} M;
s32 sh2gfw_parse_SemiTransTex(Q_WORDDATA *head, M *m)
{
  s32 i;
  Q_WORDDATA *top;
  Q_WORDDATA *d;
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
