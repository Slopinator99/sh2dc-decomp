/* fontPushButton2 (src/Font/font.c, beta debug symbols, exact) */
extern short D_01169084;
extern int oddeven;
extern short D_01169082;

void fontPushButton2(void) {
    if ((D_01169084 & 7) != 2 && (oddeven & 0x10) == 0) {
        D_01169082 = 0;
    }
}
