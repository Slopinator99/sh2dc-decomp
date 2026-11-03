char *Get_NowDrawEnvData();
void func_002BDE38();

void func_00241440(int a0, int a1) {
    char *p = Get_NowDrawEnvData();
    func_002BDE38(a0, p + 0x20 + (a1 << 5));
}

