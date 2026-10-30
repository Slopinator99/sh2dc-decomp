extern int D_004C1070;
extern char D_004C1078[];
extern char D_004C107C[];

void func_00131D90(char *a0, int a1) {
    int i = D_004C1070++;

    if (i > 0) {
    } else {
        for (; i < a1; i++) {
            *(short *)(D_004C107C + (i << 4)) = 1;
            *(int *)(D_004C1078 + (i << 4)) = *(int *)(a0 + 0x1C);
            a0 += 0xA0;
        }
    }
}
