/* CFLAGS: -O3,p */
/* padRequestAnalog: a name of ours, the original name is not known */
typedef struct N {
    char pad[0x2C];
    char b2C;
} N;

extern N *D_002DF830[][4];

void padRequestAnalog(int a0, int a1) {
    N *p = D_002DF830[a0][a1];

    if (p != 0) {
        p->b2C &= ~2;
        p->b2C |= 1;
    }
}
