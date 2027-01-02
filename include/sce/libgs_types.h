/* The drawing environment of libgraph. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_LIBGS_TYPES_H
#define SCE_LIBGS_TYPES_H

#include "types.h"

typedef struct {
    s16 a, b, c;
    u16 v;
    s32 f, g;
} GsParam;

typedef struct {
    u64 ON:1, p:63;
} GsBitReg;

typedef struct {
    u64 frame, frameA, zbuf, zbufA, xyo, xyoA, sci, sciA;
    GsBitReg pmc;
    u64 pmcA;
    GsBitReg cc;
    u64 ccA;
    GsBitReg dt;
    u64 dtA;
    u64 test, testA;
} GsDrawEnv;

#endif
