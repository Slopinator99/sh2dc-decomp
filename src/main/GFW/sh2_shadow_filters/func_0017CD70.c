/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s8 *shdw_clear(Q_WORDDATA *arg0) {
    arg0->ui32[0] = 0x10000004;
    arg0->ui32[1] = 0;
    arg0->ui32[2] = 0x11000000;
    arg0->ui32[3] = 0x50000004;
    M2C_FIELD(arg0, s64 *, 0x10) = (0x10000000LL << 0x20) | 3;
    M2C_FIELD(arg0, s64 *, 0x18) = 0xE;
    M2C_FIELD(arg0, s64 *, 0x28) = 0x3F;
    M2C_FIELD(arg0, s64 *, 0x20) = 0;
    M2C_FIELD(arg0, s64 *, 0x38) = 0x47;
    M2C_FIELD(arg0, s64 *, 0x30) = 0x38002;
    M2C_FIELD(arg0, s64 *, 0x48) = 0x42;
    M2C_FIELD(arg0, s64 *, 0x40) = 0x42;
    M2C_FIELD(arg0, s64 *, 0x50) = (0x50234000LL << 0x20) | 0x8001;
    M2C_FIELD(arg0, s64 *, 0x58) = 0xE5151;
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
    M2C_FIELD(arg0, s64 *, 0xA8) = 0x3F;
    M2C_FIELD(arg0, s64 *, 0xA0) = 0;
    arg0->ui32[0] = 0x1000000A;
    arg0->ui32[1] = 0;
    arg0->ui32[2] = 0x11000000;
    arg0->ui32[3] = 0x5000000A;
    arg0[11].ul128 = 0;
    arg0[11].ui32[0] = 0x60000000;
    return (s8 *)arg0 + 0xC0;
}
