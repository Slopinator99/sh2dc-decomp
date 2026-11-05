/* EntryRecord_Handle_Create (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
extern int D_00375DC8;
int func_0021CA00();

int EntryRecord_Handle_Create(void) {
    int s0;
    int t1;
    int t2;
    int c1;
    int t3;
    t1 = D_00375DC8;
    t2 = *(int *)(t1 + 4);
    s0 = (t2 + 1);
    goto L0021C908;
L0021C904:
    s0 = (s0 + 1);
L0021C908:
    c1 = func_0021CA00(s0);
    if (c1 != 0) goto L0021C904;
    t3 = D_00375DC8;
    *(int *)(t3 + 4) = s0;
    return s0;
}
