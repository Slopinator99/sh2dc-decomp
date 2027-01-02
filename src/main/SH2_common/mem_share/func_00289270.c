/* MemShareGetEffect2WorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */

extern void *D_003A85A8, *D_003A85AC;

void *MemShareGetEffect2WorkAddr(void) {
    void *now = D_003A85AC;
    void *next = D_003A85A8;

    if (now != next) {
        D_003A85AC = next;
    }
    return now;
}
