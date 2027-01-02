/* shSyncVInitSub (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */

extern int shSyncVHandler2(int);
void verbose(int, char *, ...);
int shSemaCreate(int, int, int);
int AddIntcHandler2(int, int (*)(int), int, int);
int EnableIntc(int);

int shSyncVInitSub(int *sid_p, int *hid_p, int intc_cause) {
    int id;

    verbose(2, "syncv.c:60> start to init syncv\n");
    if (*sid_p == -1) {
        verbose(2, "syncv.c:62> start to create semaphore\n");
        id = shSemaCreate(0, 0x100, 0);
        if (id != -1) {
            verbose(2, "syncv.c:75> init semaphore\n");
            *sid_p = id;
        } else {
            return 0;
        }
    }
    if (*hid_p == -1) {
        verbose(2, "syncv.c:82> start to add handler\n");
        id = AddIntcHandler2(intc_cause, shSyncVHandler2, 0, id);
        if (id != -1) {
            verbose(2, "syncv.c:85> init handler\n");
            *hid_p = id;
            EnableIntc(intc_cause);
        } else {
            return 0;
        }
    }
    verbose(2, "syncv.c:92> success to init syncv\n");
    return 1;
}
