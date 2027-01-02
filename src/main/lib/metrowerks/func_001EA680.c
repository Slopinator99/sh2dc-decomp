/* CFLAGS: -O3,p */
/* _dpfgt (Program, beta debug symbols, exact) */
int dpcmp();

int _dpfgt(void) {
    return dpcmp() > 0;
}
