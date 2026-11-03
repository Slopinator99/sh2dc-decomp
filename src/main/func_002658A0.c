/* _loadBgMem_SearchUnitL2C (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */

int func_002657C0();
int func_002658A0(int a0, int *a1)
{
  int new_var;
  if (a1 == 0)
  {
    return 0;
  }
  new_var = a1[0];
  return func_002657C0(a0, new_var, *((unsigned short *) (a1 + 1)));
}
