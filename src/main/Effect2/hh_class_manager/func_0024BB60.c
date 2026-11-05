/* Object_Group_ClassAssociationInfomeation_Set (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int Object_Group_ClassAssociationInfomeation_Set(int *a0, int a1, int a2, int a3, int a4) {
    int r = 0;

    if (a0 != 0 && a1 != 0 && a2 != 0 && a3 != 0 && a4 != 0) {
        a0[0] = a1;
        a0[1] = a2;
        a0[2] = a3;
        a0[3] = a4;
        r = 1;
    }
    return r;
}
