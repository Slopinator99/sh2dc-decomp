typedef struct S {
    int pad;
    unsigned int f4;
} S;

void func_0027C050(void);
void PlayerEventMoveCancel(void);

void func_0011FF20(S *a0, int a1) {
    if (a1 != 0) {
        func_0027C050();
        a0->f4 |= 0x4000;
    } else {
        PlayerEventMoveCancel();
        a0->f4 &= ~0x4000;
    }
}
