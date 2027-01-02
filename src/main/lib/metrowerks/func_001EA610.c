/* CFLAGS: -O3,p */
/* _dpfne (Program, beta debug symbols, exact) */
int dpcmp();

int _dpfne(void) {
    return dpcmp() != 0;
}
