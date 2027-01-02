/* CFLAGS: -O3,p */
/* _dpfle (Program, beta debug symbols, exact) */
int dpcmp();

int _dpfle(void) {
    return !(dpcmp() > 0);
}
