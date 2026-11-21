/* CFLAGS: -O2,p */
extern int D_004C1004;
extern int kkkkk;
extern int D_004C1008[];
void d1sSync();

void sh2gfw_sync_d1cid(void) {
    if (D_004C1004 >= 2) {
        d1sSync(0, D_004C1008[kkkkk]);

    } else {
        return;
    }
}
