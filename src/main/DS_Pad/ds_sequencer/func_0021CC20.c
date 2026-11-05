/* EntryRecordTable_All_Initialize (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
int func_0021C950();
void EntryRecord_Initialize();

void EntryRecordTable_All_Initialize(void) {
    unsigned i;

    for (i = 0; i < 20; i++) {
        EntryRecord_Initialize(func_0021C950(i));
    }
}
