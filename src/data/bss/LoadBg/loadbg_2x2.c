/* Variables without a start value of src/LoadBg/loadbg_2x2.c (which file they belong to follows from who uses them). Sorted by address. */
#include "types.h"

unsigned char D_012356E0[0x20]; /* list that _loadBgMem_InitCache sets up */

void *D_0120D9C4; /* points to D_012356E0 */

typedef struct { s32 p[3]; void *f; } Se;
Se *D_0120DF10;
int D_0120DF34;
int D_0120DF48;
int D_0120DF4C;
int D_0120DF50[2];
s32 D_0120DF58;
s32 D_0120DF5C;
s32 D_0120DF60;
s32 D_0120DF64;

unsigned char D_01235700[0x20]; /* list that _loadBgMem_InitLoad sets up */

typedef union { int w[4]; float f[4]; unsigned long long d[2]; } QWord;
QWord D_01235720[6]; /* six entries for _loadBgMem_InitCache */

QWord D_01235780[80]; /* 0x50 entries for _loadBgMem_InitLoad */

QWord D_01235C80[82]; /* for _loadBgMem_InitLoad; size: room up to the next variable */
