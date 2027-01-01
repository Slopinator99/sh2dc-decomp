/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s8 *shdw_clear(Q_WORDDATA *arg0) {
    arg0->ui32[0] = 0x10000004;
    arg0->ui32[1] = 0;
    arg0->ui32[2] = 0x11000000;
    arg0->ui32[3] = 0x50000004;
    arg0[1].ul64[0] = (0x10000000LL << 0x20) | 3;
    arg0[1].ul64[1] = 0xE;
    arg0[2].ul64[1] = 0x3F;
    arg0[2].ul64[0] = 0;
    arg0[3].ul64[1] = 0x47;
    arg0[3].ul64[0] = 0x38002;
    arg0[4].ul64[1] = 0x42;
    arg0[4].ul64[0] = 0x42;
    arg0[5].ul64[0] = (0x50234000LL << 0x20) | 0x8001;
    arg0[5].ul64[1] = 0xE5151;
    arg0[6].ui32[3] = 0x80;
    arg0[6].ui32[2] = 0x80;
    arg0[6].ui32[1] = 0x80;
    arg0[6].ui32[0] = 0x80;
    arg0[7].ui32[0] = 0x7000;
    arg0[7].ui32[1] = 0x7000;
    arg0[7].ui32[2] = 0x10;
    arg0[7].ui32[3] = 0;
    arg0[8].ui32[3] = 0x80;
    arg0[8].ui32[2] = 0x80;
    arg0[8].ui32[1] = 0x80;
    arg0[8].ui32[0] = 0x80;
    arg0[9].ui32[0] = 0x9000;
    arg0[9].ui32[1] = 0x9000;
    arg0[9].ui32[2] = 0x10;
    arg0[9].ui32[3] = 0;
    arg0[10].ul64[1] = 0x3F;
    arg0[10].ul64[0] = 0;
    arg0->ui32[0] = 0x1000000A;
    arg0->ui32[1] = 0;
    arg0->ui32[2] = 0x11000000;
    arg0->ui32[3] = 0x5000000A;
    arg0[11].ul128 = 0;
    arg0[11].ui32[0] = 0x60000000;
    return (s8 *)arg0 + 0xC0;
}
