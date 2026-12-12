/* CFLAGS: -O2,p */
typedef struct {
    int w[4];
} Ent;
extern Ent D_0039A6D0[4];
extern Ent *D_0039A710;

void func_00246EF0(int n) {
    switch (n) {
    case 1:
    case 2:
    case 3:
    case 0:
        D_0039A710 = &D_0039A6D0[n];
        break;
    default:
        D_0039A710 = D_0039A6D0;
        break;
    }
}
