/* fsSetRetryCount: a name of ours, the original name is not known */
extern int D_011C1CA8;

int fsSetRetryCount(int a0) {
    if (a0 < 0) {
        a0 = D_011C1CA8;
    } else {
        D_011C1CA8 = a0;
    }
    return a0;
}
