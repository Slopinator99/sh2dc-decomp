/* EntryRecord_EntryCount_Decrement (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
extern volatile int *D_00375DC8;

int EntryRecord_EntryCount_Decrement(void) {
    if (D_00375DC8[2]) {
        D_00375DC8[2] = D_00375DC8[2] - 1;
    }
    return D_00375DC8[2];
}
