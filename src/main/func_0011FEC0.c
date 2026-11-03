void func_0027C050();
void PlayerEventMoveCancel();

void func_0011FEC0(char *a0, int a1) {
    if (a1 != 0) {
        func_0027C050();
        *(int *)(a0 + 4) |= 0x2000;
    } else {
        PlayerEventMoveCancel();
        *(int *)(a0 + 4) &= ~0x2000;
    }
}
