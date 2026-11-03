/* shTSKSearchTaskWithAtr (src/taskman/shtskman.c, beta debug symbols, exact) */
typedef struct N {
    int pad0;
    struct N *next;
    int pad8;
    int padC;
    int key;
} N;

extern N *D_010F6BF0[];

N *shTSKSearchTaskWithAtr(int a0, N *a1, int a2) {
    while (a1 != D_010F6BF0[a2 & 0xFF]) {
        if (a1->key == a0) {
            return a1;
        }
        a1 = a1->next;
    }
    return 0;
}
