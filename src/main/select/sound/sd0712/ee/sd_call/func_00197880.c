extern volatile int D_010F13C0;
extern volatile int D_010F0FB0;
int func_001979F0(int, int, int);
void func_00197880(void) {
    int i;
    if (D_010F13C0 > 0) {
        D_010F13C0--;
    }
    i = 0;
    while (func_001979F0(D_010F0FB0 + 1, (D_010F0FB0 + 1) << 4, 0x100) == -1) {
        i++;
        if (!(i < 0x927C1)) break;
    }
    D_010F0FB0 = -1;
}
