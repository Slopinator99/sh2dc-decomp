char *func_001C7F20(char *a0) {
    int c;

    if (*a0 != 0x5C) {
        while ((c = *a0) != 0 && c != 0x3A) {
            a0++;
        }
        if (c == 0x3A) {
            a0++;
        }
    }
    return a0;
}
