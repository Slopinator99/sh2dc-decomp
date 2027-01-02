/* MemShareGetBgCharaWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */

extern void *D_003A85B0, *D_003A85B4;

void *MemShareGetBgCharaWorkAddr(void) {
    void *now = D_003A85B4;
    void *next = D_003A85B0;

    if (now != next) {
        D_003A85B4 = next;
    }
    return now;
}
