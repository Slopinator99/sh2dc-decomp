/* Input of the code that builds shadow packets. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SH2SHD_SH2SHD_TYPES_H
#define SH2SHD_SH2SHD_TYPES_H

#include "types.h"

typedef struct {
    s32 w0;
    s16 no, n;
    s32 w8, wC;
} ShadowObject;

typedef struct {
    s16 h0, type, h4, h6, h8[4];
} ShadowGroupHead;

typedef struct {
    s32 w0;
    u32 *ref;
} ShadowBuffer;

#endif
