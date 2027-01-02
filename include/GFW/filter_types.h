/* State of the screen filters (src/GFW/sh2gfw_2d_filters.c). The beta has no type for it; names of ours. */
#ifndef GFW_FILTER_TYPES_H
#define GFW_FILTER_TYPES_H

#include "types.h"

typedef struct {
    /* 0x0 */ s8 x0[4];
    /* 0x4 */ s16 count;  /* frames done */
    /* 0x6 */ s16 frames; /* length of a fade in frames */
    /* 0x8 */ s8 x8;
    /* 0x9 */ s8 x9;
    /* 0xA */ s8 xA;
    /* 0xB */ s8 blur;
    /* 0xC */ s8 xC;
    /* 0xD */ s8 xD;
    /* 0xE */ s8 retain;
    /* 0xF */ s8 pad_F;
} FilterParams;

#endif
