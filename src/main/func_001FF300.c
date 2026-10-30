void func_001C1890();

void func_001FF300(int a0, int a1, int a2) {
    if ((a0 & 0xFF) == (a1 & 0xFF)) {
        func_001C1890(0x3F, 0x3F, 0x3F, a2);
    } else {
        func_001C1890(0x3F, 0x3F, 0x1F, a2);
    }
}
