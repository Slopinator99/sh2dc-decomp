/* targetCountFlagged: a name of ours, the original name is not known */
extern char *D_00406594;

int targetCountFlagged(void) {
    char *p = D_00406594;

    while (p != 0) {
        if (*(short *)(p + 0x10) >> 8 == 2) {
            int f = *(int *)(p + 0x170);

            if ((f & 0x400) && !(f & 2)) {
                return 1;
            }
        }
        p = *(char **)(p + 0x1DC);
    }
    return 0;
}
