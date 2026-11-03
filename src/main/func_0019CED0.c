/* vcReturnPreAutoCamWork (src/view/vc_main.c, beta debug symbols, exact) */
typedef struct Q {
    char pad[0x60];
    float f60;
} Q;

extern unsigned short D_010F6DD8;
extern Q *D_01101800;
void func_001A4C50(int, float);

void func_0019CED0(int a0) {
    float f;

    if (a0 != 0) {
        D_010F6DD8 |= 0x1C;
    }
    D_010F6DD8 &= 0xFFFC;
    f = D_01101800->f60;
    func_001A4C50(0, f);
}
