/* ktVif0PkBufInit (src/Chacter_Draw/vifot/sh_kt_vif0pkbuf.c, beta debug symbols, exact) */
extern char vif0_pkbuf[];
extern void ktPkBufInit(void *, int, int, int);

void ktVif0PkBufInit(int p0, int p1, int p2) {
    ktPkBufInit((void *)vif0_pkbuf, p0, p1, p2);
}
