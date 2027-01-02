/* CC: ee-gcc -O2 -G8 */
/* sifRpcFreePacket: a name of ours, the original name is not known */

void sifRpcFreePacket(int a0)
{
  unsigned int new_var2;
  int *new_var;
  new_var = (int *) (a0 + 16);
  *((int *) (a0 + 24)) = 0;
  new_var2 = -2;
  *((int *) (a0 + 16)) = (*new_var) & new_var2;
  return -2;
}
