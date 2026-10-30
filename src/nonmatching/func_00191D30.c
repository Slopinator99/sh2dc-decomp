extern short D_002DF820[2][4];
void func_002BB278();

void func_00191D30(void) {
    short *row = (short *)D_002DF820;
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
