int *Free_WaveElement_Search();
int *Oldest_WaveElement_Search();

int Water00_WaveElement_Addition(int a0, int *a1) {
    int *v = Free_WaveElement_Search();

    if (v == 0) {
        v = Oldest_WaveElement_Search();
    }
    for (a0 = 21; a0 > 0; a0--) {
        *v++ = *a1++;
    }
    return 1;
}
