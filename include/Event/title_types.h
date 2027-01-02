/* Tables of the title menu. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef EVENT_TITLE_TYPES_H
#define EVENT_TITLE_TYPES_H

#include "types.h"

typedef struct {
    s32 a, b, c, d, e, f, g, h;
} DbWatchPoint;

typedef struct {
    f32 f;
    s8 p[0x2C];
} TitleMenuRow;

typedef struct {
    s32 a[4];
    s32 b[4];
    f32 unk20, unk24;
    s32 p[2];
} TitleColorSet;

typedef struct {
    s32 a[4];
    s32 b[4];
} TitleColorPair;

#endif
