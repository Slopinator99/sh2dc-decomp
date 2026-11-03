/* MemoryBlock_Allocate (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
extern int _pMemroyBlock_Table[];

int MemoryBlock_Allocate(int a0, int a1) {
    _pMemroyBlock_Table[a0] = a1;
    return 1;
}
