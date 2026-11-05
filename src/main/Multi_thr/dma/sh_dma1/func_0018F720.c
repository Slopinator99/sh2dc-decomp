/* shDmaVif1Halt (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */

void shDmaVif1Halt(void)
{
  int new_var2;
  int a = *((volatile int *) 0x1000F520);
  int new_var;
  *((volatile int *) 0x1000F590) = a | 0x10000;
  new_var = 0x1000F590;
  new_var2 = (*((volatile int *) 0x10009000)) & (~0x100);
  *((volatile int *) 0x10009000) = new_var2;
  *((volatile int *) new_var) = a;
}
