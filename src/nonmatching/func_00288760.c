extern int _pMemroyBlock_Table[];

int AllocateMemoryBlock_Release(int a0) {
    int r = 0;
    int *p = &_pMemroyBlock_Table[a0];
    int v = *p;

    *p = 0;
    if (v != 0) {
        r = 1;
    }
    return r;
}
