/* sh2gfw_Lock_AllTexSlot_For_Shadow (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */

extern int D_00E563E0[];
extern char D_002D4A90[];
int Fake_SetTexSlot(int, char *);
void sh2gfw_Lock_AllTexSlot_For_Shadow(void)
{
  int i;
  char *new_var;
  for (i = 1; i < 5; i++)
  {
    D_00E563E0[i] = Fake_SetTexSlot(i, new_var = D_002D4A90);
  }

}
