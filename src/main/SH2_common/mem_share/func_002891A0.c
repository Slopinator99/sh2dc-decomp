/* MemShareGetBgLoadWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */

extern void *D_003A85C8, *D_003A85CC;

void *MemShareGetBgLoadWorkAddr(void) {
    void *now = D_003A85CC;
    void *next = D_003A85C8;

    if (now != next) {
        D_003A85CC = next;
    }
    return now;
}
