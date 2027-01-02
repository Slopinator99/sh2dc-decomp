/* CFLAGS: -O2,p */
/* MemoryBlock_Allocate (static) with HH_MemoryManager_MemoryBlock_All_Allocate (src/Effect2/hh_memory_manage.c,
 * beta debug symbols): the caller keeps the block address in $a1 across each MemoryBlock_Allocate call, which mwcc
 * only does when the callee is a static function defined earlier in the same file. */
extern int _pMemroyBlock_Table[];

int MemShareGetEffect2WorkAddr(void);
int HH_MemoryManager_DesignateSize_Alignment64Address_Calculator(int a0, int a1, int a2);
void wrapPrintf();

static int MemoryBlock_Allocate(int a0, int a1) {
    _pMemroyBlock_Table[a0] = a1;
    return 1;
}

int HH_MemoryManager_MemoryBlock_All_Allocate(void) {
    int ok = 0;
    int p;
    int base;

    if ((p = MemShareGetEffect2WorkAddr()) != 0) {
        ok = 1;
    } else {
        if ((p = MemShareGetEffect2WorkAddr()) != 0) {
            ok = 1;
        }
    }
    if (ok) {
        base = p;
        MemoryBlock_Allocate(0, p);
        p = HH_MemoryManager_DesignateSize_Alignment64Address_Calculator(p, 0x60000, 1);
        MemoryBlock_Allocate(1, p);
        p = HH_MemoryManager_DesignateSize_Alignment64Address_Calculator(p, 0x80000, 1);
        MemoryBlock_Allocate(2, p);
        p = HH_MemoryManager_DesignateSize_Alignment64Address_Calculator(p, 0x44800, 4);
        wrapPrintf("All Allocate Size = %d kB\n", (unsigned int)(p - base) >> 10);
    }
    return ok;
}
