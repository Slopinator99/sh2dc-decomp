/* FreeDataBlock_Stack_Pop (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int *FreeDataBlock_Stack_Pop(int *a0) {
    int *r = 0;
    int *p = (int *)a0[3];

    if (p != 0) {
        r = p;
        a0[3] = p[1];
        p[1] = 0;
    }
    return r;
}
