/* EntryRecord_Condition_Get (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
#include "common.h"

int EntryRecord_Condition_Get(void *p) {
    return S32(p, 0xC);
}
