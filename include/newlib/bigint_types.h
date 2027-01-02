/* Big integers of strtod and dtoa (the names of newlib). Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef NEWLIB_BIGINT_TYPES_H
#define NEWLIB_BIGINT_TYPES_H

#include "types.h"

typedef struct _Bigint {
    struct _Bigint *_next;
    s32 _k, _maxwds, _sign, _wds;
    u32 _x[1];
} _Bigint;

typedef union {
    f64 d;
    u32 i[2];
} double_union;

#endif
