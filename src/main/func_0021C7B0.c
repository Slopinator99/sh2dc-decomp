/* EntryRecord_Condition_Set (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
#include "common.h"

void EntryRecord_Condition_Set(void *p, int v) {
    S32(p, 0xC) = v;
}
