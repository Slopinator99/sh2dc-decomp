/* CFLAGS: -O2,p */
/* Blood03_SetColorKind: a name of ours, the original name is not known */
typedef struct {
    int w[4];
} Ent;
extern Ent D_0039A6D0[4];
extern Ent *D_0039A710;

void Blood03_SetColorKind(int n) {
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
