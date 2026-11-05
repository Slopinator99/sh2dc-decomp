/* fontAllCenterOff (src/Font/font.c, beta debug symbols, exact) */
extern unsigned int oddeven;

void fontAllCenterOff(void) {
    oddeven &= ~0x100;
}
