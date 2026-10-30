int func_00191400();
int func_00191450();
int func_001C4950();
int func_001C49A0();
int func_001C4A00();

int func_001C4AC0(int a0) {
    int s0;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = func_00191400();
    c2 = func_001C49A0(a0);
    c3 = func_001C4950(c2);
    s0 = c2;
    if (c3 != 0) goto L001C4B08;
    s0 = 0;
    goto L001C4B18;
L001C4B08:
    c4 = func_001C4A00(s0);
    s0 = c4;
L001C4B18:
    c5 = func_00191450();
    return s0;
}
