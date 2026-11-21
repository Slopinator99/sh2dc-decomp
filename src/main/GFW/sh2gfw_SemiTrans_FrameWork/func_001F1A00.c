/* CFLAGS: -O1,p */
extern int *D_011C16C0;

int Next_Info(void) {
    int *a = (int *)D_011C16C0;

    a = (int *)a[2];

    if (a[0] == -1) {
        a += 4;
    }
    D_011C16C0 = a;
    return a[-3];
}
