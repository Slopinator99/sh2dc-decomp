/* CFLAGS: -O3,p */
/* _dpflt (Program, beta debug symbols, exact) */
int dpcmp();

int _dpflt(void) {
    return dpcmp() < 0;
}
