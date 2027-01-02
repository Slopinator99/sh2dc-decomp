/* fontClear (src/Font/font.c, beta debug symbols, align) */
extern short D_011699EE;
extern short D_011699EC;
extern int D_01169054;
extern short D_01169080;
extern short D_011699F4;
extern short D_011699F6;
extern int D_01169068;
extern int D_01169064;
extern int D_01169048;
extern int oddeven;
int fontSetStreamMax();
int fontSetColorTable();

void fontClear(void) {
    int c1;
    int t1;
    int c2;
    D_011699EE = 0;
    D_011699EC = 0;
    c1 = fontSetColorTable(0);
    D_01169054 = 0;
    D_01169080 = 0;
    D_011699F4 = 1;
    D_011699F6 = 0;
    D_01169068 = 128;
    D_01169064 = 128;
    D_01169048 = 0;
    t1 = oddeven;
    oddeven = ((t1 & 28920) | 1);
    c2 = fontSetStreamMax(0x200, 64, 0x200);
    return;
}
