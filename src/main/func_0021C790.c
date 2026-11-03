/* EntryRecord_Attribute_Get (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
#include "common.h"

unsigned short EntryRecord_Attribute_Get(void *p) {
    return U16(PTR(p, 0x1C), 0xC);
}
