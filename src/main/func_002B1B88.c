/* CC: ee-gcc -O2 -G0 */
/* kernelFindWord: a name of ours, the original name is not known */

int *kernelFindWord(int x) { int *p = (int *)0x80000000; while (*p != x) p++; return p; }
