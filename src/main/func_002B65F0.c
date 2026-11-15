/* CC: ee-gcc -O2 -G8 */

extern volatile char D_003B20D8[] __attribute__((section(".data")));
void func_002B65F0(int a0, int a1)
{
  int t1;
  volatile char *new_var2;
  int *new_var;
  new_var = (volatile int *) ((*(new_var = &a0)) + 2072);
  *((volatile int *) 0x10002000) = a1;
  new_var2 = D_003B20D8;
  t1 = *((volatile int *) (((((unsigned) a1) >> 28) << 2) + new_var2));
  *new_var = t1;
  return;
}
