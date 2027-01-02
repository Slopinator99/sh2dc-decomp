/* CC: ee-gcc -O2 -G8 */
/* mpegIpuCommand: a name of ours, the original name is not known */
#include "version.h"

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
extern int D_003B20D8[];
void mpegIpuCommand(unsigned int cmd)
{
    *(volatile unsigned int *)0x10002000 = cmd;
    mpeg_bitsStale = D_003B20D8[cmd >> 28];
}
#else
extern volatile char D_003B20D8[] __attribute__((section(".data")));
void mpegIpuCommand(int a0, int a1)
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
#endif
