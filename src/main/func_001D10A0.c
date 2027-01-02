/* shPadGetPress: a name of ours, the original name is not known */
extern char D_0117FF30[][64];

int shPadPortToIndex();
int shPadGetValue(char *, int);

int shPadGetPress(int a0, int a1) {
    int r = shPadPortToIndex(a0);

    if (r == -1) {
        return 0;
    }
    return shPadGetValue(D_0117FF30[r], a1);
}
