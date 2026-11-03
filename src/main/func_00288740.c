/* AllocateMemoryBlock_Get (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
extern int _pMemroyBlock_Table[];

int AllocateMemoryBlock_Get(int a0) {
    return _pMemroyBlock_Table[a0];
}
