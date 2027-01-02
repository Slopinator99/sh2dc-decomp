/* SeBgmCall: the original name, found by its place between known functions and by its code */
extern char D_002E1D60[], D_002E1D64[];
extern int D_010F6B80, D_010F6B84, D_010F6B88;
extern unsigned char D_010F6B98[];
void SeBgmCall(int a0) {
    int i;
    int k;
    unsigned char *e;
    int c;
    if (D_010F6B80 == *(int *)(D_002E1D64 + a0 * 8)) return;
    {
        D_010F6B84 = *(int *)(D_002E1D64 + a0 * 8);
        D_010F6B88 = *(int *)(D_002E1D60 + a0 * 8);
        for (i = 0; i < 7; i++) {
            k = i * 8;
            e = D_010F6B98 + k;
            c = *e;
            if (c) {
                if (c == 3) {
                    if ((D_010F6B98 + 2)[k] == 3) (D_010F6B98 + 2)[k] = 1;
                } else {
                    *e = 3;
                    (D_010F6B98 + 2)[k] = 1;
                }
            }
        }
    }
}
