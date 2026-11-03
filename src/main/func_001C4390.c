/* fontAllCenter2Off (src/Font/font.c, beta debug symbols, exact) */
extern int oddeven;

void fontAllCenter2Off(void) {
    oddeven &= ~0x200;
}
