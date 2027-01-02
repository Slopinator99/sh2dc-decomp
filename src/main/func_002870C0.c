/* sdStatIsBusy: a name of ours, the original name is not known */

inline int inline_fn(int arg0)
{
  return arg0 != 0;
}

int sdStatIsBusy(int a0)
{
  int a = (a0 & 0xF) != 0;
  int new_var;
  int m = 1 << ((a0 >> 4) & 0xF);
  a = a | inline_fn(m & (~0x21));
  new_var = a;
  return new_var;
}
