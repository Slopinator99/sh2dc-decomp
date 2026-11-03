/* EntryRecord_EntryFreeCount_Get (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
extern int D_00375DC8;

int EntryRecord_EntryFreeCount_Get(void) {
    return (20 - *(int *)(D_00375DC8 + 8));
}
