/* CC: ee-gcc -O2 -G8 */
/* libcInitFile: a name of ours, the original name is not known */

extern char __sread[];
extern char __swrite[];
extern char __sseek[];
extern char __sclose[];
void libcInitFile(int a0, int a1, int a2, int a3)
{
  *((int *) (a0 + 84)) = a3;
  *((short *) (a0 + 12)) = a1;
  *((short *) (a0 + 14)) = a2;
  *((int *) (a0 + 32)) = __sread;
  *((int *) (a0 + 36)) = __swrite;
  if (1)
  {
    *((int *) (a0 + 40)) = __sseek;
  }
  *((int *) (a0 + 44)) = __sclose;
 do { *((int *) (a0 + 0)) = 0; *((int *) (a0 + 4)) = 0; *((int *) (a0 + 8)) = 0; *((int *) (a0 + 16)) = 0; *((int *) (a0 + 24)) = 0; } while (0);
  *((int *) (a0 + 28)) = a0;
}
