/* EntryRecord_TimeOver_Check (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
int EntryRecord_TimeOver_Check(float *a0) {
    int r = 0;

    if (a0[4] > a0[5]) {
        r = 1;
    }
    return r;
}
