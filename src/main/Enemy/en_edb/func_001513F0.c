/* enEDBClearMark (src/Enemy/en_edb.c, beta debug symbols, exact) */
void enEDBClearMark(char *a0) {
    int i;

    for (i = 0; i < 3; i++) {
        a0[i + 0xDD] = -1;
    }
    a0[0xE0] = 0;
}
