/* _loadBgMem_SearchUnitL2C (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */

int _loadBgMem_SearchUnitC();
int _loadBgMem_SearchUnitL2C(int a0, int *a1)
{
  int new_var;
  if (a1 == 0)
  {
    return 0;
  }
  new_var = a1[0];
  return _loadBgMem_SearchUnitC(a0, new_var, *((unsigned short *) (a1 + 1)));
}
