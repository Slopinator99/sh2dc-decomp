/* AllocateMemoryBlock_Check (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
int AllocateMemoryBlock_Get();

int AllocateMemoryBlock_Check(int a0) {
    int r = 0;

    if (AllocateMemoryBlock_Get(a0) != 0) {
        r = 1;
    }
    return r;
}
