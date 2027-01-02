/* The item list of the item menu (`item_select` in the original otn_itemmain.c). Field names from the beta. */
#ifndef ITEM_ITEM_TYPES_H
#define ITEM_ITEM_TYPES_H

#include "types.h"

typedef struct {
    u8 kind;
    u8 count;
    u8 del;
    f32 pos[2];
    f32 rot;
    f32 item_scale;
} ItemNameRow;

#endif
