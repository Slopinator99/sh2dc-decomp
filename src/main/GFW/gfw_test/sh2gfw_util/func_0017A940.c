/* ResetNodeArraySet (src/GFW/gfw_test/sh2gfw_util.c, beta debug symbols, exact) */

#include "GFW/gfw_types.h"
typedef struct O {
    char pad[0x330];
    GfwNodeEntry e[2];
    GfwNodeEntry *cur;
    GfwNodeEntry *oth;
    int u;
    int idx;
} O;

void ResetNodeArraySet(O *o) {
    o->idx = 0;
    o->cur = &o->e[o->idx];
    o->oth = &o->e[(o->idx != 0) ^ 1];
    o->cur->x = 0;
    o->oth->x = 0;
}
