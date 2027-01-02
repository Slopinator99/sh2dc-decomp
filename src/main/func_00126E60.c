/* playerIsFinishing: a name of ours, the original name is not known */
extern int D_003FFCA0;
extern unsigned char D_003FF7F1;

int playerIsFinishing(int a0) {
    if (D_003FFCA0 == a0 && D_003FF7F1 == 0x1D) {
        return 1;
    }
    return 0;
}
