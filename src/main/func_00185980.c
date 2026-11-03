/* sh2gfw_Lock_AllTexSlot_For_Shadow (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */

extern int D_00E563E0[];
extern char D_002D4A90[];
int func_00185930(int, char *);
void func_00185980(void)
{
  int i;
  char *new_var;
  for (i = 1; i < 5; i++)
  {
    D_00E563E0[i] = func_00185930(i, new_var = D_002D4A90);
  }

}
