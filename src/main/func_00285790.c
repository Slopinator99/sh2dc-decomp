/* CFLAGS: -O1,p */
/* LoadBgEventListCnt (src/LoadBg/loadbg_event.c, beta debug symbols, align) */
extern int D_01234730[];

int LoadBgEventListCnt(void) {
    int *p;
    int i;
    p = D_01234730;
    i = 0;

    for (; *p && 100 > i; ) {
        i++;
        p++;
    }
    return i;
}
