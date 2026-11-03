void fontSetColorDirect();

void func_001FF300(int a0, int a1, int a2) {
    if ((a0 & 0xFF) == (a1 & 0xFF)) {
        fontSetColorDirect(0x3F, 0x3F, 0x3F, a2);
    } else {
        fontSetColorDirect(0x3F, 0x3F, 0x1F, a2);
    }
}
