/* CFLAGS: -O2,p */
/* SetFlameTexKind (src/Effect/ef_flame.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x40];
    float kind; /* 0x40 */
} FlameTex;
int shRandI(void);

void SetFlameTexKind(unsigned char type, FlameTex *f) {
    int r;

    if (type == 0 || type == 1) {
        do {
            r = shRandI() % 5;
        } while (r == 1);
        f->kind = r + 2;
    } else {
        f->kind = shRandI() % 4 + 4;
    }
}
