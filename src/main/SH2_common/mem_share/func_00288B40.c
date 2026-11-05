/* ___MemShareRemove (src/SH2_common/mem_share.c, beta debug symbols, exact) */
extern void HH_MemoryManager_MemoryBlock_All_Discard();

int ___MemShareRemove(void) {
    HH_MemoryManager_MemoryBlock_All_Discard();
    return 0x1;
}
