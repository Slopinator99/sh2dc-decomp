/* CFLAGS: -O3,p */
typedef struct N {
    char pad[0x2C];
    char b2C;
} N;

extern N *D_002DF830[][4];

void func_00191D90(int a0, int a1) {
    N *p = D_002DF830[a0][a1];

    if (p != 0) {
        p->b2C &= ~2;
        p->b2C |= 1;
    }
}
