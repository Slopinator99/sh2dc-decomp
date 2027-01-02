/* The bits of a float and a double in the math library (the names of newlib). Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef NEWLIB_FDLIBM_TYPES_H
#define NEWLIB_FDLIBM_TYPES_H

#include "types.h"

typedef union {
    f64 value;
    struct { u32 lsw; u32 msw; } parts;
} ieee_double_shape_type;

typedef union {
    f32 value;
    u32 word;
} ieee_float_shape_type;

typedef struct {
    s32 type;
    char *name;
    f64 a1, a2, r;
    s32 err;
} MathException;

#endif
