/* vcReturnPreAutoCamWork (src/view/vc_main.c, beta debug symbols, exact) */
typedef struct Q {
    char pad[0x60];
    float f60;
} Q;

extern unsigned short D_010F6DD8;
extern Q *D_01101800;
void vcSetProjectionValue(int, float);

void vcReturnPreAutoCamWork(int a0) {
    float f;

    if (a0 != 0) {
        D_010F6DD8 |= 0x1C;
    }
    D_010F6DD8 &= 0xFFFC;
    f = D_01101800->f60;
    vcSetProjectionValue(0, f);
}
