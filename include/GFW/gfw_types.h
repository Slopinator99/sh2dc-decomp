/* Drawing and filters. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef GFW_GFW_TYPES_H
#define GFW_GFW_TYPES_H

#include "types.h"

typedef struct {
    s16 h0, h2, h4, h6;
    s8 p8[0x12];
    s16 h1A, h1C;
} FilterPass;

typedef struct {
    char pad[0x320];
    int x;
    char pad2[0xC];
} GfwNodeEntry;

typedef struct {
    char pad[0xC];
    int wC;
} GsLoopEnvView;

typedef struct {
    u64 a, b;
} GsRegPair;

#endif
