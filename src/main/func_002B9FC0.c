/* CC: ee-gcc -O2 -G8 */
/* sceMpegAddCallback (libmpeg): named after the public Sony SDK function that does the same */

int sceMpegAddCallback(int a0, int a1, int a2, int a3)
{
  int new_var;
  int t1;
  int t2;
  t1 = *((int *) (a0 + 64));
  t2 = t1 + (a1 << 3);
  *((int *) (t2 + 16)) = a3;
  new_var = t1 + 12;
  t2 = *((int *) (new_var + (a1 << 3)));
  *((int *) (new_var + (a1 << 3))) = a2;
  return t2;
}
