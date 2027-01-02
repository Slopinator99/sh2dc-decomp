/* The font. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef FONT_FONT_TYPES_H
#define FONT_FONT_TYPES_H

#include "types.h"

typedef struct {
    u16 w, h;
} FontSize;

typedef struct {
    u8 h[0x10];
    u8 w[1];
} FontWidths;

#endif
