/* shDmaGifHalt (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
void shDmaGifHalt(void)
{
  int new_var2;
  int a = *((volatile int *) 0x1000F520);
  int new_var;
  *((volatile int *) 0x1000F590) = a | 0x10000;
  new_var = 0x1000F590;
  new_var2 = (*((volatile int *) 0x1000A000)) & (~0x100);
  *((volatile int *) 0x1000A000) = new_var2;
  *((volatile int *) new_var) = a;
}
