extern short libShPadStep[2][4];
void func_002BB278();

void func_00191D30(void) {
    short *row = (short *)libShPadStep;
    int i;
    int j;

    func_002BB278(0);
    for (i = 0; i < 2; i++) {
        short *p = row;

        for (j = 0; j < 4; j++) {
            *p++ = 0;
        }
        row += 4;
    }
}
