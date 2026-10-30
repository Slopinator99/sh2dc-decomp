/* CFLAGS: -O3,p */
extern unsigned short D_002DF820[][4];

unsigned short func_00191EB0(int, int, unsigned short);

unsigned short func_00191E60(int a0, int a1) {
    unsigned short *p = &D_002DF820[a0][a1];

    *p = func_00191EB0(a0, a1, *p);
    return *p;
}
