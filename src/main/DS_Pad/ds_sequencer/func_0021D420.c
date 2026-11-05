/* EditNode_Current_Search (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
int EditNode_Current_Search(int *a0, float f) {
    int r = 0;
    int *p = (int *)a0[1];

    while (p != 0) {
        if (f < *(float *)p) {
            r = p[2];
            break;
        }
        p = (int *)p[3];
    }
    return r;
}
