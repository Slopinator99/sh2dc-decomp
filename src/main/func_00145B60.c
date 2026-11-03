/* enCheckPlayerWeapon (src/Enemy/en_common.c, beta debug symbols, exact) */

extern unsigned char D_003FFCAC;
int enCheckPlayerWeapon(void)
{
  int r;
  int v = D_003FFCAC;
  int new_var;
  if (v == 3)
  {
    goto yes;
  }
  if (v == 2)
  {
    goto yes;
  }
  if (v == 1)
  {
    goto yes;
  }
  new_var = 0;
  goto no;
  yes:
  r = 1;

  goto end;
  no:
  r = new_var;

  end:
  return r;

}
