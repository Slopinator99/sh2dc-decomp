extern unsigned char D_01137C86;

void sh2gfw_ForceOn_JmsSPOT(void);

void func_001B3C40(void) {
    if (D_01137C86 == 0) {
        D_01137C86 = 1;
        sh2gfw_ForceOn_JmsSPOT();
    }
}
