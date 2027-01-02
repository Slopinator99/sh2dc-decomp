/* enemyGetFreeWork: a name of ours, the original name is not known */
extern char enLocalWork_Data[];

char *enemyGetFreeWork(char a0) {
    int i = 0;
    char *p = enLocalWork_Data;

    while (*p != 0) {
        i++;
        if (i >= 0x20) {
            return 0;
        }
        p += 0x110;
    }
    p[0] = a0;
    p[1] = 0;
    return p;
}
