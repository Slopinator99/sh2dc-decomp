/* Arguments of the memory card calls. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_LIBMC_TYPES_H
#define SCE_LIBMC_TYPES_H

#include "types.h"

typedef struct {
    s32 fd, port, slot, size, offset, origin;
    void *buffer, *param;
    u8 data[16];
} McCallArgs;

typedef struct {
    s32 port, slot, flags, maxent;
    void *param;
    char name[0x400];
} McNameArgs;

#endif
