/* CFLAGS: -O3,p */
/* shSemaPollAll: a name of ours, the original name is not known */
int PollSema();

int shSemaPollAll(int a0) {
    int s = PollSema(a0);

    if (s != -1) {
        while (PollSema(a0) != -1) {
        }
    }
    return s;
}
