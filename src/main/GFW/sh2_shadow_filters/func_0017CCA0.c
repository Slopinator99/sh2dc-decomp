#include "types.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI)));

char *shdw_fill_Work(u128 *a0, int a1, Q_WORDDATA *p) {
    *(u128 *)p = 0;
    *(int *)p = 0x1000000B;
    p[1].ul64[0] = ((u64)(unsigned int)(a1 | 6) << 47) | 0x5000400000008001ULL;
    p[1].ul64[1] = 0x5151E;
    p[2].ul64[1] = 0x3F;
    p[2].ul64[0] = 0;
    p[3].ul128 = *a0;
    p[4].ui32[0] = 0x7800;
    p[4].ui32[1] = 0x7800;
    p[4].ui32[2] = 0x10;
    p[4].ui32[3] = 0;
    p[5].ul128 = *a0;
    p[6].ui32[0] = 0x8800;
    p[6].ui32[1] = 0x8800;
    p[6].ui32[2] = 0x10;
    p[6].ui32[3] = 0;
    p->ui32[0] = 0x10000006;
    p->ui32[1] = 0;
    p->ui32[2] = 0x11000000;
    p->ui32[3] = 0x50000006;
    p[7].ul128 = 0;
    p[7].ui32[0] = 0x60000000;
    return (char *)p + 0x80;
}
