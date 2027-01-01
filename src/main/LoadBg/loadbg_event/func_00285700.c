/* LoadBgEventLoadSync (src/LoadBg/loadbg_event.c, beta debug symbols, align) */
#include "version.h"

int func_00265CB0();
int func_00265D20();
int func_00265FC0();
int func_002662F0();
void func_00285700();
extern char D_012246C0[];
extern char D_0122C6C0[];
extern char D_012346D8[];
extern int D_01234730;
void func_00285700(void)
{
  int new_var2;
  char *new_var;
  new_var = D_012346D8;
  func_00265CB0(V2001((new_var2 = 0x8000) + D_012246C0, D_012246C0));
  func_00265D20(D_0122C6C0, &D_01234730);
  func_00265FC0(D_0122C6C0);
  func_002662F0(D_0122C6C0, new_var, 2, 2, 0, 0, 0, 0);
}
