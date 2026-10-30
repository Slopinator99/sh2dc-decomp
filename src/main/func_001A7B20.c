int *func_002413B0(void);

int func_001A7B20(void) {
    switch (*func_002413B0()) {
    case 0x90016:
    case 0xA0079:
    case 0xA007D:
    case 0x100025:
        return 0;
    }
    return 1;
}
