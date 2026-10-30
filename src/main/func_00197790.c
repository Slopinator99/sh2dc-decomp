extern int D_010F13C8;
extern int D_010F13D0;
extern int D_010F13D4;

int func_00197790(void) {
    int r = D_010F13C8;

    r |= D_010F13D0 << 4;
    r |= D_010F13D4 << 8;
    return r;
}
