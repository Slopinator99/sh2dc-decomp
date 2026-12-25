/* CC: ee-gcc -O2 -G0 */
typedef int s32; typedef unsigned int u32; typedef unsigned long u64;
int *func_002B1B88(int x) { int *p = (int *)0x80000000; while (*p != x) p++; return p; }
