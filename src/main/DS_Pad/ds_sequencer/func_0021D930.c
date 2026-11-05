/* DSR_Sequencer (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
int SequencerManager();
int EntryRecord_EntryCount_Get();
int TotalActuaterLV_Send();
int EventManager();

void DSR_Sequencer(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    c1 = SequencerManager();
    c2 = EventManager();
    c3 = EntryRecord_EntryCount_Get();
    if (c3 == 0) goto L0021D998;
    c4 = TotalActuaterLV_Send(0, 0);
    c5 = TotalActuaterLV_Send(0, 1);
    c6 = TotalActuaterLV_Send(1, 0);
    c7 = TotalActuaterLV_Send(1, 1);
L0021D998:
    return;
}
