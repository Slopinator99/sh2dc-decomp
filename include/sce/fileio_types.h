/* Arguments of the file and module calls. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_FILEIO_TYPES_H
#define SCE_FILEIO_TYPES_H

#include "types.h"

typedef struct {
    s32 sem;
    s32 *res;
    s32 n;
} FileIoHead;

typedef struct {
    s32 x0, x4;
    u8 p[252];
    u8 a[252];
} LoadModuleArgs;

#endif
