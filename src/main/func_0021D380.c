/* Node_Next_Search (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
int Node_Next_Search(unsigned int *a0, float f) {
    unsigned n;
    char *p;
    unsigned i;
    unsigned int r;

    n = *(unsigned *)(4 + a0[0]);
    p = (char *)a0[1];
    r = -1;
    i = 0;
    while (i < n) {
        if (f < *(float *)p) {
            r = i;
            break;
        }
        i++;
        p += 8;
    }
    return r;
}
