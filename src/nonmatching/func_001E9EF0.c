int func_002A90A0();
int func_002A9050();

int func_001E9EF0(int a0) {
    int buf[0x6];

    if (func_002A90A0(a0, buf) == -1) {
        return -1;
    }
    if (buf[0] < buf[1]) {
        return func_002A9050(a0);
    }
    return -1;
}
