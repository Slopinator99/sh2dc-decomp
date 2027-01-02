/* Arguments of the memory card calls. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_LIBMC_TYPES_H
#define SCE_LIBMC_TYPES_H

#include "types.h"

typedef struct {
    s32 x0, x4, x8, xC, x10, x14;
    void *x18, *x1C;
    u8 x20[16];
} McCallArgs;

typedef struct {
    s32 x0, x4, x8, xC;
    void *x10;
    char name[0x400];
} McNameArgs;

#endif
