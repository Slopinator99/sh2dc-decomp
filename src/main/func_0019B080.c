/* shSdBgmIsStopped: a name of ours, the original name is not known */
extern int D_010F6B88;

int shSdBgmIsStopped(void) {
    int r = 0;
    if (D_010F6B88 == 0) {
        r = 1;
    }
    return r;
}
