extern volatile int D_010F13C0;
extern volatile int D_010F0FB0;
int SdSifCall(int, int, int);
void sd_vsync(void) {
    int i;
    if (D_010F13C0 > 0) {
        D_010F13C0--;
    }
    i = 0;
    while (SdSifCall(D_010F0FB0 + 1, (D_010F0FB0 + 1) << 4, 0x100) == -1) {
        i++;
        if (!(i < 0x927C1)) break;
    }
    D_010F0FB0 = -1;
}
