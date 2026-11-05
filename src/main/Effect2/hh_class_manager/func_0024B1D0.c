/* InstanceHandle_Get_from_ClassDescriptor_and_AttachCount (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int InstanceHandle_Get_from_ClassDescriptor_and_AttachCount(int *a0, int a1, int a2) {
    int r = 0;
    int i = 0;
    int *p = *(int **)(a0[3] + a1 * 4);

    while (p != 0) {
        if (a2 == i) {
            r = p[0x11];
            break;
        }
        i++;
        p = (int *)p[0x15];
    }
    return r;
}
