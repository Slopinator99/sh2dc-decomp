/* CC: ee-gcc -O2 -G0 */
/* sd3dCheckPointer: a name of ours, the original name is not known */

int sd3dCheckPointer(int a0)
{
  int r = -1;
  if (a0 != 0)
  {
    a0++;
    a0--;
    r = 0;
  }
  return r;
}
