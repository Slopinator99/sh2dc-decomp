/* MemShareGetBgLoadCacheAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */

extern void *D_003A85C0, *D_003A85C4;

void *MemShareGetBgLoadCacheAddr(void) {
    void *now = D_003A85C4;
    void *next = D_003A85C0;

    if (now != next) {
        D_003A85C4 = next;
    }
    return now;
}
