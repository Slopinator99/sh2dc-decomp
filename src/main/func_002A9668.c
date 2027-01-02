/* CC: ee-gcc -O2 -G0 */
/* read (libc-glue): named after the public library source */

extern int D_003B09F0; int read(int a, int b, int c) { if (a == 0 && (D_003B09F0 != 0 || (sceTtyInit() && (D_003B09F0 = 1)))) return sceTtyRead(b, c); return -1; }
