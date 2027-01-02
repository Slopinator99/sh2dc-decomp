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

/* an open file: number on the IOP and mode (0: free) */
typedef struct {
    s32 fd, flags, x8, xC;
} FileIoFile;

/* what CreateSema takes */
typedef struct {
    s32 count, max_count, init_count, wait_threads, attr, option;
} FileIoSema;

typedef struct {
    u8 b[4];
} Bytes4;

typedef struct {
    u8 b[64];
} Bytes64;

typedef struct {
    u8 b[252];
} Bytes252;

#endif
