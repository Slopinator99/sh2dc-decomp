extern unsigned char *D_01144548;
extern unsigned int D_01144FB8;
void func_001BC860(void) {
    for (;;) {
        unsigned char c = *D_01144548++;
        switch (c) {
        case 0x10:
            D_01144FB8 |= 1;
            D_01144FB8 |= 2;
            break;
        case 0x11:
            D_01144FB8 |= 4;
            break;
        case 0x14:
            D_01144FB8 |= 0x10;
            break;
        case 0x12:
        case 0x13:
            break;
        case 0xB:
            return;
        }
    }
}
