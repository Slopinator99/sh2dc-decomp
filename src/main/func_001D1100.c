/* shPadGetTrigger: a name of ours, the original name is not known */
extern char D_0117FEB0[];
int shPadPortToIndex();
int shPadGetValue();

int shPadGetTrigger(int a0, int a1) {
    int v = shPadPortToIndex(a0);

    if (v == -1) {
        return 0;
    }
    return shPadGetValue(D_0117FEB0 + v * 64, a1);
}
