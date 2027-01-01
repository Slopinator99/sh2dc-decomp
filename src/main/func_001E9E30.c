/* CFLAGS: -O3,p */
int PollSema();

int func_001E9E30(int a0) {
    int s = PollSema(a0);

    if (s != -1) {
        while (PollSema(a0) != -1) {
        }
    }
    return s;
}
