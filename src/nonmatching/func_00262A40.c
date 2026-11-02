/* CC: ee-gcc -O2 -G0 */
extern int D_0120D9C0[];
void func_002662F0();

void func_00262A40(int a0) {
    int a3 = a0;

    if (a3 <= 0) {
        a3 = 1;
    }
    if (a3 >= 4) {
        a3 = 3;
    }
    func_002662F0(D_0120D9C0[0], D_0120D9C0[1], 10, a3, &D_0120D9C0[0x15E], &D_0120D9C0[0x15F], &D_0120D9C0[0x160], &D_0120D9C0[0x161]);
}
