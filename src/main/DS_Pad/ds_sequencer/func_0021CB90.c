/* EntryRecord_Time_Set (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
#include "common.h"

void EntryRecord_Time_Set(void *p, float v) {
    F32(p, 0x10) = v;
}
