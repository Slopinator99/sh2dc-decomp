/* CC: ee-gcc -O2 -G8 */

int func_002BA998(int a0, int a1, int a2)
{
  int new_var2;
  int *new_var;
  *((int *) (a0 + 12)) = a1 >> 4;
  new_var2 = a2 >> 4;
 do { new_var = (int *) (a0 + 8); } while (0);
  *((int *) (a0 + 16)) = new_var2;
  *new_var = a2;
  *((int *) (a0 + 4)) = a1;
  return 1;
}
