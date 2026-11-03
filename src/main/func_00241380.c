extern char *NowDrawEnvData;

int func_00241380(void) {
    return ((*(short *)(NowDrawEnvData + 0xC) & 0xFF00) >> 8) == 4;
}
