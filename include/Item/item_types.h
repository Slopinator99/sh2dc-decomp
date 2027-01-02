/* The item screen. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef ITEM_ITEM_TYPES_H
#define ITEM_ITEM_TYPES_H

#include "types.h"

typedef struct {
    u8 b0, b1, b2, b3;
    f32 x4, x8, xC, x10;
} ItemNameRow;

#endif
