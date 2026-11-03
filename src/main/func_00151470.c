/* enEDBCheckMark (src/Enemy/en_edb.c, beta debug symbols, exact) */

int enEDBCheckMark(char *a0, int a1)
{
  int new_var;
  int i;
  new_var = a1 * 0;
  for (i = new_var; i < 3; i++)
  {
    new_var = a0[i + 0xDD];
    if (new_var != a1)
    {
    }
    else
    {
      return 1;
    }
  }

  return 0;
}
