/* fontWide (src/Font/font.c, beta debug symbols, exact) */
extern unsigned int oddeven;
extern short D_01169074;
extern short D_01169076;

void fontWide(short a0, short a1) {
    oddeven |= 0x800;
    D_01169074 = a0;
    D_01169076 = a1;
}
