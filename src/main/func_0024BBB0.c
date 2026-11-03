/* Object_Group_InstanceTableInfomeation_Set (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int Object_Group_InstanceTableInfomeation_Set(int *a0, int a1, int a2, int a3) {
    int r = 0;

    if (a0 != 0 && a1 != 0 && a2 != 0 && a3 != 0) {
        a0[6] = 0;
        a0[5] = a3;
        a0[4] = a1;
        a0[7] = a2;
        a0[8] = a1;
        r = 1;
    }
    return r;
}
