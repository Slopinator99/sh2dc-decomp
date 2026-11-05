/* enCheckPlayerSprayNow (src/Enemy/en_common.c, beta debug symbols, align) */
extern unsigned char D_003FFCAC;
extern int D_003FF800;
extern unsigned short D_003FFCC2;

int enCheckPlayerSprayNow(void) {
    if (D_003FFCAC == 4 && (D_003FF800 & 0x10000000) != 0 && (D_003FFCC2 == 8 || D_003FFCC2 == 9)) {
        return 1;
    }
    return 0;
}
