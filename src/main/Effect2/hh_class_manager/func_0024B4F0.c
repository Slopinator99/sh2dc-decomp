/* InstanceHierarchyTable_Discard (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int InstanceHierarchyTable_Discard(int *a0, int *a1) {
    int **pp = (int **)(a0[3] + a1[0] * 4);
    int *prev = (int *)a1[0x14];
    int *next;

    if (prev != 0) {
        prev[0x15] = a1[0x15];
    } else {
        *pp = (int *)a1[0x15];
    }
    next = (int *)a1[0x15];
    if (next != 0) {
        next[0x14] = a1[0x14];
    }
    return 1;
}
