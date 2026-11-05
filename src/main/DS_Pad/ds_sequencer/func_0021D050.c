/* DSR_FF_Header_ErrorChecker (src/DS_Pad/ds_sequencer.c, beta debug symbols, fill) */


int DSR_FF_Header_ErrorChecker(int a0) {
    int v0;
    int t1;
    int t2;
    v0 = 0;
    if (a0 != 0) goto L0021D060;
    v0 = (v0 + 1);
L0021D060:
    t1 = *(int *)(a0 + 16);
    if (t1 == 1) goto L0021D074;
    v0 = (v0 + 1);
L0021D074:
    t2 = *(int *)(a0 + 20);
    if (t2 != 0) goto L0021D084;
    v0 = (v0 + 1);
L0021D084:
    return v0;
}
