/* CC: ee-gcc -O2 -G0 */
/* write (libc-glue): named after the public library source */
#include "types.h"

extern int D_003B09F0; int write(int a, int b, int c) { if ((u32)(a - 1) < 2 && (D_003B09F0 != 0 || (sceTtyInit() && (D_003B09F0 = 1)))) return sceTtyWrite(b, c); return -1; }
