/* InstanceHierarchyTable_Registry (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int InstanceHierarchyTable_Registry(int *a0, int *a1) {
    int **pp = (int **)(a0[3] + a1[0] * 4);

    if (*pp != 0) {
        a1[0x14] = 0;
        a1[0x15] = (int)*pp;
        (*pp)[0x14] = (int)a1;
        *pp = a1;
    } else {
        *pp = a1;
        a1[0x14] = 0;
        a1[0x15] = 0;
    }
    return 1;
}
