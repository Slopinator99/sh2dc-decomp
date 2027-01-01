/* ktVif1Ot2AppendFake (src/Chacter_Draw/vifot/sh_kt_vif1ot2.c, beta debug symbols, exact) */

#include "sh2_types.h"
typedef struct E
{
  char pad[2];
  char b2;
  char pad3;
  struct E *next;
  int p8;
  int pC;
} E;
inline unsigned int inline_fn(unsigned int arg0, int arg1)
{
  return arg0 << arg1;
}

void ktVif1Ot2AppendFake(ktVif1Ot2 *a0, unsigned int a1, E *a2, E *a3)
{
  E *new_var;
  unsigned int i = a1 & a0->mask_1;
  char s = a1 >> a0->n_bits_1;
  struct E *new_var2;
  E *slot = (E *) (((char *) (E *)a0->top_1) + inline_fn(i, 4));
  a3->b2 = s;
  new_var = a3;
  new_var2 = slot->next;
  new_var->next = new_var2;
  slot->next = a2;
}
