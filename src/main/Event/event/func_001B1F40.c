/* CharToFloat2 (src/Event/event.c, beta debug symbols, exact) */

float CharToFloat2(char *a0)
{
  char new_var2;
  int new_var;
  int i;
  char *q;
  int s;
  int e;
  int m;
  i = 0;
  new_var2 = a0[0];
  q = (char *) (&i);
  new_var = 1;
  q[0] = new_var2;
  q[1] = a0[1];
  s = (i >> 15) & new_var;
  e = (i >> 10) & 0x1F;
  m = i & 0x3FF;
  new_var = m;
  i = ((s << 31) | ((e + 0x70) << 23)) | (new_var << 13);
  return *((float *) q);
}
